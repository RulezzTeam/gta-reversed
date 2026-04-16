_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004bdb80`

> **Function:** `FUN_004bdb80` | **Entry:** `0x4bdb80` | **Total ops:** 1519

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `thunk_FUN_015655e0` | `0x48e360` | — | [method.md](../thunk_FUN_015655e0_0x48e360/method.md) | No |
| `FUN_00601d70` | `0x601d70` | — | [method.md](../FUN_00601d70_0x601d70/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004bc470` | `0x4bc470` | — | [method.md](../FUN_004bc470_0x4bc470/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006532d0` | `0x6532d0` | — | [method.md](../FUN_006532d0_0x6532d0/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_005f6110` | `0x5f6110` | — | [method.md](../FUN_005f6110_0x5f6110/method.md) | No |
| `FUN_00671510` | `0x671510` | — | [method.md](../FUN_00671510_0x671510/method.md) | No |
| `FUN_0040235e` | `0x40235e` | — | [method.md](../FUN_0040235e_0x40235e/method.md) | No |
| `FUN_005f3bc0` | `0x5f3bc0` | — | [method.md](../FUN_005f3bc0_0x5f3bc0/method.md) | No |
| `FUN_00678700` | `0x678700` | — | [method.md](../FUN_00678700_0x678700/method.md) | No |
| `FUN_00631d70` | `0x631d70` | — | [method.md](../FUN_00631d70_0x631d70/method.md) | No |
| `thunk_FUN_0156fc20` | `0x421050` | — | [method.md](../thunk_FUN_0156fc20_0x421050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| short | short | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4[25] | undefined4[25 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bdb80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bdb82` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b388, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bdb8d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bdb8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bdba4` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x4bdba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4bdba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4bdba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4bdbb0` | **CBRANCH** | `` | `(ram, 0x4be7b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4bdbbf` | **CALL** | `` | `(ram, 0x6819d0, 8)` | Direct function call |
| 10 | `0x4bdbbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008fa, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4bdbbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4bdbbf` | **COPY** | `(unique, 0x100008fa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4bdbc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4bdbc6` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x4bdbc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4bdbc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4bdbc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4bdbcb` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x4bdbcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4bdbce` | **CBRANCH** | `` | `(ram, 0x4bdbd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4bdbd0` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x4bdbd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4bdbd3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4bdbd4` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x4bdbd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4bdbd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4bdbd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4bdbd9` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x4bdbd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4bdbdc` | **CBRANCH** | `` | `(ram, 0x4bdbe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4bdbde` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x4bdbde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4bdbe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x4bdbe1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4bdbe8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 43 | `0x4bdbe8` | **FLOAT_SUB** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x4bdbea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4bdbea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4bdbed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4bdbed` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x4bdbed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4bdbf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4bdbf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4bdbf3` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x4bdbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4bdbf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4bdbf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4bdbf6` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 56 | `0x4bdbf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4bdbfb` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 58 | `0x4bdbfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4bdbfb` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x1000020d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x4bdbfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4bdc00` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x4bdc00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4bdc00` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 64 | `0x4bdc00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4bdc03` | **FLOAT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000219, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x4bdc07` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x4bdc07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4bdc07` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000195, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x4bdc07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4bdc0a` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000221, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x4bdc0c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000022d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 72 | `0x4bdc1e` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x4bdc1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4bdc1e` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x1000020d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 75 | `0x4bdc1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4bdc28` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x4bdc28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4bdc28` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 79 | `0x4bdc28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4bdc2b` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x1000028d, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x4bdc2f` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x4bdc2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4bdc2f` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000195, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x4bdc2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4bdc32` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x4bdc34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Floating-point less-than |
| 87 | `0x4bdc34` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 88 | `0x4bdc3c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x4bdc46` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x4bdc46` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4bdc46` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4bdc46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4bdc4a` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(stack, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 94 | `0x4bdc4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4bdc4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4bdc53` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4bdc5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 98 | `0x4bdc5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bdc5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4bdc65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4bdc67` | **CBRANCH** | `` | `(ram, 0x4be05d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4bdc70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 111 | `0x4bdc70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4bdc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4bdc70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4bdc70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4bdc70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4bdc7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 122 | `0x4bdc7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4bdc7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4bdc88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x4bdc8a` | **CBRANCH** | `` | `(ram, 0x4bdc9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4bdc8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 135 | `0x4bdc8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4bdc8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x4bdc98` | **BRANCH** | `` | `(ram, 0x4bdca2, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x4bdc9a` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x4bdca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x4bdca2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4bdca2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x4bdca4` | **COPY** | `(unique, 0x10000870, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x4bdca9` | **CBRANCH** | `` | `(ram, 0x4bdcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4bdcb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4bdcb5` | **COPY** | `(unique, 0x1000086f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4bdcbf` | **CBRANCH** | `` | `(ram, 0x4bdcc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4bdcc1` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 165 | `0x4bdcc1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x4bdcc1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 167 | `0x4bdcc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 168 | `0x4bdcc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4bdcc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4bdcc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 171 | `0x4bdcc7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x4bdcc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4bdccb` | **CBRANCH** | `` | `(ram, 0x4bdcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4bdccd` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 175 | `0x4bdccd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x4bdccd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 177 | `0x4bdccd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 178 | `0x4bdccd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4bdccd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4bdcd3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4bdcd3` | **MULTIEQUAL** | `(unique, 0x10000868, 1)` | `(unique, 0x10000870, 1), (unique, 0x1000086f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x4bdcd7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 183 | `0x4bdcd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4bdcd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x4bdcdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x4bdcde` | **CBRANCH** | `` | `(ram, 0x4bdcfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4bdce2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 196 | `0x4bdce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4bdce2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4bdce2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4bdce2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4bdce2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x4bdcee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4bdcf9` | **BRANCH** | `` | `(ram, 0x4be2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4bdcfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4bdd04` | **CBRANCH** | `` | `(ram, 0x4bdfd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4bdd0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x4bdd0d` | **CBRANCH** | `` | `(ram, 0x4bdd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4bdd0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x4bdd12` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4bdd1e` | **CBRANCH** | `` | `(ram, 0x4bddee, 1), (unique, 0x10000868, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4bdd2b` | **CALL** | `(unique, 0x1000098a, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 216 | `0x4bdd2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4bdd2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4bdd2b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000098a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4bdd30` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 228 | `0x4bdd30` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 229 | `0x4bdd3e` | **CBRANCH** | `` | `(ram, 0x4bde1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x4bdd4b` | **CALL** | `(unique, 0x10000994, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 231 | `0x4bdd4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4bdd4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4bdd4b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000994, 10)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4bdd50` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3ea8f5c3, 4)` | P-code operation |
| 243 | `0x4bdd50` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 244 | `0x4bdd5e` | **CBRANCH** | `` | `(ram, 0x4bdd97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x4bdd66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x4bdd8d` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000871, 4), (unique, 0x1...` | Direct function call |
| 247 | `0x4bdd8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4bdd8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4bdd8d` | **COPY** | `(unique, 0x10000871, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4bdd92` | **BRANCH** | `` | `(ram, 0x4bde1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x4bdd97` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f28f5c3, 4)` | P-code operation |
| 260 | `0x4bdd97` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 261 | `0x4bdda2` | **CBRANCH** | `` | `(ram, 0x4bde1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4bdda6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 263 | `0x4bdda6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4bdda6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4bdda6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4bdda6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4bdda6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4bddb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x4bddb4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x4bddbf` | **CBRANCH** | `` | `(ram, 0x4bdddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x4bddc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 277 | `0x4bddc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4bddc7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4bddc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4bddc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4bddc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x4bddcc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4bddd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 289 | `0x4bddd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4bddd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x4bddda` | **BRANCH** | `` | `(ram, 0x4bde1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x4bddde` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4bdde9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x4bdde9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4bdde9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x4bddec` | **BRANCH** | `` | `(ram, 0x4bde1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x4bddf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff0c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x4bddf6` | **CBRANCH** | `` | `(ram, 0x4bde1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x4bddfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x4bddfe` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4bde0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8)` | Direct function call |
| 302 | `0x4bde0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4bde0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4bde0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4bde0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4bde0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x4bde11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x4bde14` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x4bde1a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4bde1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x4bde27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x4b7, 4)` | Direct function call |
| 325 | `0x4bde27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4bde27` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4bde27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4bde27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4bde27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x4bde3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x395, 4)` | Direct function call |
| 336 | `0x4bde3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4bde3e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4bde3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4bde3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4bde3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x4bde52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x384, 4)` | Direct function call |
| 347 | `0x4bde52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4bde52` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4bde52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4bde52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4bde52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x4bde66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x38b, 4)` | Direct function call |
| 358 | `0x4bde66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4bde66` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4bde66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4bde66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4bde66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x4bde75` | **CBRANCH** | `` | `(ram, 0x4bdf49, 1), (unique, 0x10000868, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x4bde7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x4bde7d` | **CBRANCH** | `` | `(ram, 0x4bdf55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x4bde83` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 372 | `0x4bde83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x4bde83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4bde86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x4bde88` | **CBRANCH** | `` | `(ram, 0x4bdf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x4bde92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x4bde94` | **CBRANCH** | `` | `(ram, 0x4bdf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x4bde9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x4bde9c` | **CBRANCH** | `` | `(ram, 0x4bdea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x4bde9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x4bdea0` | **CBRANCH** | `` | `(ram, 0x4bdf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4bdea6` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 383 | `0x4bdea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x4bdea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4bdea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x4bdeab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 387 | `0x4bdeae` | **CBRANCH** | `` | `(ram, 0x4bdeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4bdeb0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 389 | `0x4bdeb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 390 | `0x4bdeb3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x4bdeb5` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 392 | `0x4bdeb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x4bdeb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x4bdeb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x4bdeba` | **CBRANCH** | `` | `(ram, 0x4bdec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4bdebc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 397 | `0x4bdebf` | **BRANCH** | `` | `(ram, 0x4bdec4, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x4bdec1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 399 | `0x4bdec4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x4bdec6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x4bdecb` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 402 | `0x4bdecb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4bdecb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4bdecb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4bdecb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4bdecb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4bdecb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4bdecb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4bdecb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4bdecb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x4bded7` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x4bdedf` | **CALL** | `(unique, 0x100009aa, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 413 | `0x4bdedf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4bdedf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4bdedf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4bdedf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4bdedf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4bdedf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009aa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x4bdee4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 425 | `0x4bdee8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 426 | `0x4bdeea` | **CBRANCH** | `` | `(ram, 0x4bdef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x4bdeec` | **INT_ADD** | `(unique, 0x100009b4, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 428 | `0x4bdeec` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x4bdeec` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 430 | `0x4bdeec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 431 | `0x4bdeec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4bdeec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4bdef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 434 | `0x4bdef0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x4bdef2` | **CBRANCH** | `` | `(ram, 0x4bdf01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x4bdef8` | **FLOAT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x4bdefe` | **INT_ADD** | `(unique, 0x100009b8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 438 | `0x4bdefe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 439 | `0x4bdefe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4bdefe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x4bdf01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x4bdf06` | **FLOAT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x4bdf13` | **CALL** | `` | `(ram, 0x4bc470, 8), (unique, 0x10000389, 4)` | Direct function call |
| 444 | `0x4bdf13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4bdf13` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4bdf13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4bdf13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4bdf13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x4bdf1c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| | | | | | |
| 455 | `0x4bdf27` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4bdf39` | **INT_ADD** | `(unique, 0x100009bc, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 457 | `0x4bdf39` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100009bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x4bdf3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| 459 | `0x4bdf3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x4bdf3e` | **INT_ADD** | `(unique, 0x100009c0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 461 | `0x4bdf3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 462 | `0x4bdf3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4bdf3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x4bdf41` | **INT_ADD** | `(unique, 0x100009c4, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 465 | `0x4bdf41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 466 | `0x4bdf41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4bdf41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4bdf44` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 469 | `0x4bdf49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x4bdf4b` | **CBRANCH** | `` | `(ram, 0x4bdf55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x4bdf4f` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (unique, 0x10000868, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x4bdf55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 473 | `0x4bdf57` | **INT_ADD** | `(unique, 0x100009c8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 474 | `0x4bdf57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x4bdf57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x4bdf5a` | **INT_ADD** | `(unique, 0x100009cc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 477 | `0x4bdf5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x4bdf5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 479 | `0x4bdf63` | **INT_ADD** | `(unique, 0x100009d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x4bdf63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x4bdf63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x4bdf71` | **FLOAT_NEG** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 483 | `0x4bdf7f` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x4bdf87` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 485 | `0x4bdf87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100003a5, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4bdf87` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4bdf87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4bdf87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4bdf87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x4bdf8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 496 | `0x4bdf8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4bdf8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x4bdf9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x4bdf9c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x4bdfa7` | **CBRANCH** | `` | `(ram, 0x4be643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x4bdfb1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 510 | `0x4bdfb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 511 | `0x4bdfb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4bdfb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x4bdfbe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x4bdfcd` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 523 | `0x4bdfd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 524 | `0x4bdfd5` | **CBRANCH** | `` | `(ram, 0x4bdfe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4bdfd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x4bdfda` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x4bdfe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 528 | `0x4bdfe2` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 529 | `0x4bdfe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x4bdfe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x4bdfe5` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 532 | `0x4bdfe5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4bdfe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 534 | `0x4bdfee` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 535 | `0x4bdfee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x4bdfee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x4bdffc` | **FLOAT_NEG** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 538 | `0x4be00a` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x4be012` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 540 | `0x4be012` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100003cd, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4be012` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4be012` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4be012` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4be012` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x4be019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 551 | `0x4be019` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4be019` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4be019` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4be019` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4be019` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x4be025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 562 | `0x4be027` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x4be032` | **CBRANCH** | `` | `(ram, 0x4be643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x4be03c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x4be044` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 566 | `0x4be044` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4be044` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4be044` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4be044` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4be044` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x4be049` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x4be058` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x4be061` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x4be064` | **CBRANCH** | `` | `(ram, 0x4be313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x4be06a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x4be06d` | **CBRANCH** | `` | `(ram, 0x4be077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x4be06f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x4be071` | **CBRANCH** | `` | `(ram, 0x4be188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x4be07d` | **CBRANCH** | `` | `(ram, 0x4be13e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x4be08a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x4be08c` | **CBRANCH** | `` | `(ram, 0x4be10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x4be08f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 588 | `0x4be08f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4be08f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4be08f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4be08f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4be08f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x4be097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x4be099` | **CBRANCH** | `` | `(ram, 0x4be10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x4be09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 601 | `0x4be09f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x4be0a4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 603 | `0x4be0aa` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x4be0b2` | **CALL** | `` | `(ram, 0x5f6110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 605 | `0x4be0b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4be0b2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4be0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4be0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4be0b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x4be0b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 616 | `0x4be0b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4be0b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4be0b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4be0b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4be0b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x4be0c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x4be0c7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x4be0d2` | **CBRANCH** | `` | `(ram, 0x4be0fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x4be0ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x4be0f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x671510, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 631 | `0x4be0f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4be0f3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4be0f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4be0f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4be0f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x4be0f8` | **BRANCH** | `` | `(ram, 0x4be0fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x4be0fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x4be0fc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 644 | `0x4be0fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4be0fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4be0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x4be10b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4be10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 665 | `0x4be10d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 666 | `0x4be10d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4be10d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4be10d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4be10d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4be10d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x4be119` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x4be124` | **BRANCH** | `` | `(ram, 0x4be2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 678 | `0x4be12b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x4be136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 680 | `0x4be136` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4be136` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x4be139` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 683 | `0x4be13e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 684 | `0x4be165` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000875, 4), (unique, 0x1...` | Direct function call |
| 685 | `0x4be165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4be165` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4be165` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4be165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4be165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4be165` | **COPY** | `(unique, 0x10000875, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x4be16c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 697 | `0x4be16c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4be16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4be16c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4be16c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)