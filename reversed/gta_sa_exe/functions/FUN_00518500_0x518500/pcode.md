_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00518500`

> **Function:** `FUN_00518500` | **Entry:** `0x518500` | **Total ops:** 3636

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_00514030` | `0x514030` | — | [method.md](../FUN_00514030_0x514030/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00512ef0` | `0x512ef0` | — | [method.md](../FUN_00512ef0_0x512ef0/method.md) | No |
| `FUN_00515d80` | `0x515d80` | — | [method.md](../FUN_00515d80_0x515d80/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_00516010` | `0x516010` | — | [method.md](../FUN_00516010_0x516010/method.md) | No |
| `FUN_005161a0` | `0x5161a0` | — | [method.md](../FUN_005161a0_0x5161a0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| float10 | float10 | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51850c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x518511` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x518511` | **COPY** | `(unique, 0x10000945, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x518515` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x518515` | **CBRANCH** | `` | `(ram, 0x518517, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x518515` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x518515` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 7 | `0x518515` | **BRANCH** | `` | `(ram, 0x518515, 1)` | Unconditional jump to target address |
| 8 | `0x518515` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x518515` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000945, 4), (unique, 0x10000949, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x518515` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x518515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x518515` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x518515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x518515` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x518515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x518515` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x518515` | **COPY** | `(unique, 0x10000949, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x518517` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 19 | `0x518517` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x518517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x51851a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x51851c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x51851e` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x518523` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x518527` | **INT_ADD** | `(unique, 0x100009c1, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 26 | `0x518527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4234000...` | Store value to memory address |
| 27 | `0x518527` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x518527` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x518527` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x518527` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x518527` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x518527` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x518527` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x518527` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x518527` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x518527` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x518527` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x518527` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x518527` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x518527` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x518527` | **COPY** | `(unique, 0x100008f1, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 42 | `0x518527` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x518531` | **CBRANCH** | `` | `(ram, 0x518b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x51853d` | **COPY** | `(ram, 0xb6ec58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x518543` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(ram, 0xb6f980, 4), (const, 0x36, 4)` | Integer addition |
| 46 | `0x518543` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x518543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x518546` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 49 | `0x518548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x51854a` | **CBRANCH** | `` | `(ram, 0x518605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x518556` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x51855d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x518561` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 54 | `0x518561` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x518561` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x518561` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x518561` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x518561` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x518561` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x518561` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x518561` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x518561` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x518561` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x518561` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x518561` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x518561` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x518561` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x518561` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x518561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x518568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x518568` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x518568` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x518568` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x518568` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x518568` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x518568` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x518568` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x518568` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x518568` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x518568` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x518568` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x518568` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x518568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x518568` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x518568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x518570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x518572` | **CBRANCH** | `` | `(ram, 0x5185f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x518572` | **COPY** | `(unique, 0x10000991, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 110 | `0x518572` | **COPY** | `(unique, 0x100009b5, 4)` | `(unique, 0x100008f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x518576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 112 | `0x518576` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x518576` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x518576` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x518576` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x518576` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x518576` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x518576` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x518576` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x518576` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x518576` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x518576` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x518576` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x518576` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x518576` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x518576` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x518576` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x51857b` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 139 | `0x51857b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x51857b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x518581` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x518581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x518581` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x518587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x518589` | **CBRANCH** | `` | `(ram, 0x5185f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x518589` | **COPY** | `(unique, 0x10000995, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x51858d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 148 | `0x51858d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51858d` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51858d` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51858d` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51858d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51858d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51858d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51858d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51858d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51858d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51858d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x518592` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 175 | `0x518592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x518592` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x518598` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 178 | `0x518598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x518598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x51859e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x5185a4` | **CBRANCH** | `` | `(ram, 0x5185f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5185a4` | **COPY** | `(unique, 0x10000999, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5185a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 184 | `0x5185a6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5185a6` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5185a6` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5185a6` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5185a6` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5185a6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5185a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5185a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5185a6` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000999, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5185a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5185a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x5185af` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 210 | `0x5185b3` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000162, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x5185c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0x1000015a, 4)` | Floating-point less-than |
| | | | | | |
| 212 | `0x5185c4` | **CBRANCH** | `` | `(ram, 0x5185f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x5185cb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x5185d3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5185d7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5185df` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x5185e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5185eb` | **BRANCH** | `` | `(ram, 0x5186fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x5185f0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x5185f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5185f0` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000991, 4), (unique, 0x10000995, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5185f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x5185f8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x518600` | **BRANCH** | `` | `(ram, 0x5186ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x518605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x518607` | **CBRANCH** | `` | `(ram, 0x51921d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x51860d` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(ram, 0xb6f980, 4), (const, 0x460, 4)` | Integer addition |
| 252 | `0x51860d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x51860d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x518613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x518615` | **CBRANCH** | `` | `(ram, 0x51863c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x518617` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 257 | `0x518617` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x518617` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x518617` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x518617` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x518617` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x518617` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x518617` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x518617` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x518617` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x518617` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x518617` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x518617` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x518617` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x518617` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x518617` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x518617` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x518617` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x51861c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x51861e` | **CBRANCH** | `` | `(ram, 0x51863c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x518620` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(unique, 0x100008f1, 4), (const, 0x460, 4)` | Integer addition |
| 286 | `0x518620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x518620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x51862a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x518635` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 290 | `0x518635` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x518635` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x518635` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x518635` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x518635` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x518635` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x518635` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x518635` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x518635` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x518635` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x518635` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x518635` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x518635` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x518635` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000099d, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x518635` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x518635` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x518635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x518635` | **COPY** | `(unique, 0x1000099d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x51863a` | **BRANCH** | `` | `(ram, 0x518665, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x51863c` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(unique, 0x100008f1, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x51863c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x51863c` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x51863c` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x51863c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x51863c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x51863f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x518641` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x518643` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x518647` | **CBRANCH** | `` | `(ram, 0x51864e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x518649` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 350 | `0x518649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x51864c` | **BRANCH** | `` | `(ram, 0x518651, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x51864e` | **INT_ADD** | `(unique, 0x10000acf, 4)` | `(unique, 0x100008f1, 4), (const, 0x4, 4)` | Integer addition |
| 353 | `0x51864e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x518651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 355 | `0x518651` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x518657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x518657` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x51865e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x51865e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x518665` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x518665` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x518665` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x518665` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x518665` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x518665` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x518665` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x518665` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x518667` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 389 | `0x518667` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x518667` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x518667` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x518667` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x518667` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x518667` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x518667` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x518667` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x518667` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x518667` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x518667` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x518667` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x518667` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x518667` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x518667` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x518667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x518667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x51866f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x518671` | **CBRANCH** | `` | `(ram, 0x5186e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x518671` | **COPY** | `(unique, 0x10000985, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x518675` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 420 | `0x518675` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x518675` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x518675` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x518675` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x518675` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x518675` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x518675` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x518675` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x518675` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x518675` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x518675` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x518675` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x518675` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x518675` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x518675` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x518675` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x518675` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x51867a` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 448 | `0x51867a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x51867a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x518680` | **INT_ADD** | `(unique, 0x10000adf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 451 | `0x518680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x518680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x518686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x518688` | **CBRANCH** | `` | `(ram, 0x5186e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 455 | `0x518688` | **COPY** | `(unique, 0x10000989, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x51868c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 457 | `0x51868c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x51868c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51868c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51868c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51868c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51868c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51868c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51868c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51868c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x51868c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51868c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51868c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x518691` | **INT_ADD** | `(unique, 0x10000ae3, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 485 | `0x518691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x518691` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x518697` | **INT_ADD** | `(unique, 0x10000ae7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 488 | `0x518697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x518697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x51869d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x5186a3` | **CBRANCH** | `` | `(ram, 0x5186e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5186a3` | **COPY** | `(unique, 0x1000098d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x5186a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 494 | `0x5186a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5186a5` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5186a5` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5186a5` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5186a5` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5186a5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5186a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5186a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5186a5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000098d, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5186a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5186a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5186a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x5186ae` | **INT2FLOAT** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 521 | `0x5186b2` | **FLOAT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001a7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x5186c0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f266666, 4), (unique, 0x1000019f, 4)` | Floating-point less-than |
| | | | | | |
| 523 | `0x5186c3` | **CBRANCH** | `` | `(ram, 0x5186e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x5186ca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x5186ce` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x5186d6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x5186de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x5186e2` | **BRANCH** | `` | `(ram, 0x5186fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 529 | `0x5186e4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 530 | `0x5186e4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5186e4` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000985, 4), (unique, 0x10000989, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5186e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x5186ec` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 559 | `0x5186ec` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5186ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009b5, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5186ec` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5186ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x5186f4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x5186fc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5186fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009b5, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5186fc` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5186fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x518701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaadc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x518703` | **CBRANCH** | `` | `(ram, 0x518724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x51870f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000791, 4)` | Direct function call |
| 625 | `0x51870f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x51870f` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51870f` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51870f` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x51870f` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x51870f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x51870f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51870f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51870f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x51870f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x51870f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x51870f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x51870f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x51870f` | **COPY** | `(unique, 0x10000791, 4)` | `(const, 0x85987c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x51871c` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4), (const, 0x1388, 4...` | Direct function call |
| 657 | `0x51871c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51871c` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51871c` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51871c` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51871c` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51871c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51871c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51871c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51871c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51871c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51871c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51871c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51871c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x518724` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x518724` | **MULTIEQUAL** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x518724` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x518724` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x518724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x518724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x518724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x518724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 716 | `0x51872b` | **INT_NOTEQUAL** | `(unique, 0x1000086b, 1)` | `(unique, 0x10000894, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 717 | `0x51872d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x518731` | **CBRANCH** | `` | `(ram, 0x518850, 1), (unique, 0x1000086b, 1)` | Conditional branch based on boolean condition |
| 719 | `0x518731` | **MULTIEQUAL** | `(unique, 0x1000086c, 4)` | `(unique, 0x100009a5, 4), (unique, 0x100009a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000870, 4)` | `(unique, 0x100009ad, 4), (unique, 0x100009b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000874, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000878, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x518731` | **MULTIEQUAL** | `(unique, 0x1000087c, 4)` | `(ram, 0x8cc7e4, 4), (ram, 0x8cc7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000880, 4)` | `(ram, 0x8cc7e8, 4), (ram, 0x8cc7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000884, 4)` | `(ram, 0x8cc7ec, 4), (ram, 0x8cc7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000888, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x518731` | **MULTIEQUAL** | `(unique, 0x1000088c, 4)` | `(ram, 0x8cc7fc, 4), (ram, 0x8cc7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000890, 4)` | `(ram, 0x8cc800, 4), (ram, 0x8cc800, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000894, 4)` | `(ram, 0xb6ec58, 4), (ram, 0xb6ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x518731` | **MULTIEQUAL** | `(unique, 0x10000898, 4)` | `(ram, 0xb6ec5c, 4), (ram, 0xb6ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x518731` | **MULTIEQUAL** | `(unique, 0x1000089c, 4)` | `(ram, 0xb6ec60, 4), (ram, 0xb6ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008a0, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008a4, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008a8, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ac, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ad, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ae, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008b2, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008b6, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ba, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008be, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008c2, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008c6, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ca, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008ce, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008d2, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008d6, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008da, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008de, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x518731` | **MULTIEQUAL** | `(unique, 0x100008e2, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x518731` | **COPY** | `(unique, 0x100009a5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 752 | `0x518731` | **COPY** | `(unique, 0x100009ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x518743` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 754 | `0x518743` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x51874b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 756 | `0x51874b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000878, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(unique, 0x1000087c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(unique, 0x10000880, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(unique, 0x10000884, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(unique, 0x10000888, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(unique, 0x1000088c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51874b` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(unique, 0x10000890, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51874b` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(unique, 0x10000894, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51874b` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(unique, 0x10000898, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51874b` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(unique, 0x1000089c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51874b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(unique, 0x100008a0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51874b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100008a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51874b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100008a8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51874b` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(unique, 0x100008ac, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x51874d` | **INT_ADD** | `(unique, 0x10000b1f, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 771 | `0x51874d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 772 | `0x51874d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51874d` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51874d` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51874d` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51874d` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51874d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51874d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x51874d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x51874d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x51874d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x518750` | **INT_ADD** | `(unique, 0x10000b23, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 788 | `0x518750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 789 | `0x518750` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x518750` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x518750` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x518750` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x518750` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x518750` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x518750` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x518750` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x518750` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x518750` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x518750` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x518750` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x518750` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x518750` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x518750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x518757` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 805 | `0x518757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 806 | `0x518757` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x518767` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 808 | `0x51876c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x518776` | **CALL** | `` | `(ram, 0x514030, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 810 | `0x518776` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x518776` | **INDIRECT** | `(ram, 0x8cc7e4, 4)` | `(ram, 0x8cc7e4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x518776` | **INDIRECT** | `(ram, 0x8cc7e8, 4)` | `(ram, 0x8cc7e8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x518776` | **INDIRECT** | `(ram, 0x8cc7ec, 4)` | `(ram, 0x8cc7ec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x518776` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x518776` | **INDIRECT** | `(ram, 0x8cc7fc, 4)` | `(ram, 0x8cc7fc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x518776` | **INDIRECT** | `(ram, 0x8cc800, 4)` | `(ram, 0x8cc800, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x518776` | **INDIRECT** | `(ram, 0xb6ec58, 4)` | `(ram, 0xb6ec58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x518776` | **INDIRECT** | `(ram, 0xb6ec5c, 4)` | `(ram, 0xb6ec5c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x518776` | **INDIRECT** | `(ram, 0xb6ec60, 4)` | `(ram, 0xb6ec60, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x518776` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x518776` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x518776` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x518776` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x100008ad, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100008ae, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100008b2, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000874, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008b6, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008c6, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008ca, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008ce, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100008d2, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x518776` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008d6, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x518776` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100008da, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x518776` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100008de, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x518776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100008e2, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_2.md)