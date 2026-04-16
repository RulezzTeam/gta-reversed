_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0061cba0`

> **Function:** `FUN_0061cba0` | **Entry:** `0x61cba0` | **Total ops:** 867

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_0061c650` | `0x61c650` | — | [method.md](../FUN_0061c650_0x61c650/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0061c740` | `0x61c740` | — | [method.md](../FUN_0061c740_0x61c740/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005f13f0` | `0x5f13f0` | — | [method.md](../FUN_005f13f0_0x5f13f0/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005e05b0` | `0x5e05b0` | — | [method.md](../FUN_005e05b0_0x5e05b0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_005dea00` | `0x5dea00` | — | [method.md](../FUN_005dea00_0x5dea00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61cba6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61cba8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x61cbad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x61cbad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x61cbc2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x61cbc2` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x61cbc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000451, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x61cbc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x61cbc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x61cbc2` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61cbc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x61cbc9` | **CBRANCH** | `` | `(ram, 0x61cbfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x61cbd4` | **CALL** | `(unique, 0x1000045d, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 15 | `0x61cbd4` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61cbd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61cbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61cbd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x61cbd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x61cbdd` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x61cbdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x61cbdd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x61cbdd` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61cbdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61cbdd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61cbdd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x61cbdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x61cbdd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x61cbdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x61cbe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x61cbe5` | **CBRANCH** | `` | `(ram, 0x61cbfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61cbe8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x61cbef` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x61cbf9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x61cbf9` | **COPY** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4)` | Direct copy/assignment of a value |
| 39 | `0x61cbf9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x61cbfc` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x61cbfc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x61cbfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x61cbfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x61cbfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x61cbfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x61cc04` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x61cc09, 4)` | Direct copy/assignment of a value |
| 47 | `0x61cc04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 48 | `0x61cc04` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61cc04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61cc04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61cc04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61cc04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61cc04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61cc04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x61cc09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x61cc0f` | **CBRANCH** | `` | `(ram, 0x61ccbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x61cc1d` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 58 | `0x61cc1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x61cc1d` | **INT_ZEXT** | `(unique, 0x10000469, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x61cc1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| 61 | `0x61cc1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x61cc22` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 63 | `0x61cc22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x61cc22` | **INT_ZEXT** | `(unique, 0x10000471, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x61cc22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| 66 | `0x61cc22` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x61cc27` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x61cc29` | **CALL** | `` | `(ram, 0x600f30, 8), (stack, 0x8, 4)` | Direct function call |
| 69 | `0x61cc29` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x61cc29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61cc29` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000455, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61cc29` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61cc29` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61cc29` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61cc29` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61cc29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61cc29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61cc29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61cc29` | **COPY** | `(unique, 0x10000455, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x61cc30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c650, 8), (stack, 0xffffffffffffff84, 4)` | Direct function call |
| 81 | `0x61cc30` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61cc30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61cc30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61cc30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61cc30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61cc30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61cc30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61cc30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61cc30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x61cc35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x61cc37` | **CBRANCH** | `` | `(ram, 0x61ccbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x61cc3d` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 93 | `0x61cc3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x61cc3d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 95 | `0x61cc3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x61cc41` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 97 | `0x61cc41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x61cc41` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x61cc41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x61cc45` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 101 | `0x61cc48` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x61cc50` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x61cc52` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x61cc60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 105 | `0x61cc60` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xc17140, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x61cc60` | **INT_MULT** | `(unique, 0x100003a1, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 107 | `0x61cc60` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4), (register, 0x0, 4)` | Integer addition |
| 108 | `0x61cc60` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000389, 4), (unique, 0x100003a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x61cc72` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0xc1100...` | Direct function call |
| 110 | `0x61cc72` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x61cc72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x61cc72` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x61cc72` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61cc72` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61cc72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61cc72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61cc72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61cc72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x61cc77` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 120 | `0x61cc77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x61cc77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 122 | `0x61cc77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x61cc7b` | **CBRANCH** | `` | `(ram, 0x61d092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x61cc81` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 125 | `0x61cc81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x61cc81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x61cc84` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 128 | `0x61cc86` | **CBRANCH** | `` | `(ram, 0x61d092, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x61cc8e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 130 | `0x61cc8e` | **CBRANCH** | `` | `(ram, 0x61d092, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x61cc94` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x61cc97` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 133 | `0x61cc97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000369, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 134 | `0x61cc97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000485, 4)` | Load value from memory address |
| 135 | `0x61cc97` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0x8d2e3c, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x61cc97` | **CAST** | `(unique, 0x10000485, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x61cc9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 138 | `0x61cc9e` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xc17140, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x61cc9e` | **INT_MULT** | `(unique, 0x100003b1, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 140 | `0x61cc9e` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b1, 4), (register, 0x0, 4)` | Integer addition |
| 141 | `0x61cc9e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000038d, 4), (unique, 0x100003b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x61ccb5` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0xc1100...` | Direct function call |
| 143 | `0x61ccb5` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x61ccb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x61ccb5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x61ccb5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x61ccb5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x61ccb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x61ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x61ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x61ccbf` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x718, 4)` | Integer addition |
| 153 | `0x61ccbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x61ccbf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 155 | `0x61ccbf` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61ccbf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x61ccbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x61ccbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x61ccbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x61ccbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x61ccbf` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 162 | `0x61ccbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x61ccc6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 164 | `0x61ccc9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 165 | `0x61ccc9` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000491, 4)` | Integer addition |
| 166 | `0x61ccc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 167 | `0x61ccc9` | **CAST** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 168 | `0x61ccc9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x61ccd0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x61ccd3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x61ccd8, 4)` | Direct copy/assignment of a value |
| 171 | `0x61ccd3` | **CALL** | `` | `(ram, 0x743c60, 8)` | Direct function call |
| 172 | `0x61ccd3` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x61ccd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x61ccd3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x61ccd3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x61ccd3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x61ccd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61ccd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x61ccd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x61ccd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x61ccd8` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 182 | `0x61ccd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x61ccd8` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 184 | `0x61ccd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x61ccdc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 186 | `0x61cce8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000049d, 4)` | Direct copy/assignment of a value |
| 187 | `0x61cce8` | **CAST** | `(unique, 0x1000049d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x61ccf1` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x61ccf6, 4)` | Direct copy/assignment of a value |
| 189 | `0x61ccf1` | **CALL** | `` | `(ram, 0x61c740, 8)` | Direct function call |
| 190 | `0x61ccf1` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x61ccf1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x61ccf1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x61ccf1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x61ccf1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x61ccf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x61ccf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x61ccf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x61ccf1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x61ccf6` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x61ccfb, 4)` | Direct copy/assignment of a value |
| 200 | `0x61ccf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 201 | `0x61ccf6` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x61ccf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x61ccf6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x61ccf6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61ccf6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x61ccf6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x61ccf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x61ccf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x61ccf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x61ccff` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x61ccff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 212 | `0x61ccff` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x61ccff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x61ccff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x61cd03` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x100004a5, 4), (const, 0x14, 4)` | Integer addition |
| 216 | `0x61cd03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x61cd03` | **CAST** | `(unique, 0x100004a5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 218 | `0x61cd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x61cd06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x61cd08` | **CBRANCH** | `` | `(ram, 0x61cd0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x61cd0a` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 222 | `0x61cd0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x61cd0d` | **BRANCH** | `` | `(ram, 0x61cd12, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x61cd0f` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004ad, 4), (const, 0x4, 4)` | Integer addition |
| 225 | `0x61cd0f` | **CAST** | `(unique, 0x100004ad, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 226 | `0x61cd0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x61cd12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x61cd13` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100004b9, 4)` | Direct copy/assignment of a value |
| 229 | `0x61cd13` | **CAST** | `(unique, 0x100004b9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x61cd14` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x61cd19, 4)` | Direct copy/assignment of a value |
| 231 | `0x61cd14` | **CALL** | `(unique, 0x100004bd, 4)` | `(ram, 0x5f13f0, 8)` | Direct function call |
| 232 | `0x61cd14` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x61cd14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x61cd14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x61cd14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x61cd14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x61cd14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x61cd14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x61cd14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x61cd14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x61cd14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x61cd19` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x100004c1, 4), (const, 0x718, 4)` | Integer addition |
| 243 | `0x61cd19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x61cd19` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 245 | `0x61cd19` | **CAST** | `(unique, 0x100004c1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 246 | `0x61cd19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x61cd20` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x61cd23` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 249 | `0x61cd23` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x7a00, 4), (unique, 0x100004c9, 4)` | Integer addition |
| 250 | `0x61cd23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 251 | `0x61cd23` | **CAST** | `(unique, 0x100004c9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 252 | `0x61cd23` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x61cd33` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 254 | `0x61cd40` | **CALL** | `` | `(ram, 0x73a530, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 255 | `0x61cd40` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x61cd40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x61cd40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000459, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x61cd40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x61cd40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x61cd40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x61cd40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x61cd40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x61cd40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x61cd40` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x61cd4a` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (const, 0x718, 4)` | Integer addition |
| 266 | `0x61cd4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x61cd4a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 268 | `0x61cd4a` | **CAST** | `(unique, 0x100004d1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 269 | `0x61cd4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x61cd59` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 271 | `0x61cd5c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 272 | `0x61cd5c` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x7a00, 4), (unique, 0x100004d9, 4)` | Integer addition |
| 273 | `0x61cd5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 274 | `0x61cd5c` | **CAST** | `(unique, 0x100004d9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 275 | `0x61cd5c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x61cd63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x61cd66` | **CBRANCH** | `` | `(ram, 0x61cd78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x61cd68` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x61cd73` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x61cd78, 4)` | Direct copy/assignment of a value |
| 280 | `0x61cd73` | **CALL** | `` | `(ram, 0x4e69f0, 8)` | Direct function call |
| 281 | `0x61cd73` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x61cd73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x61cd73` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x61cd73` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x61cd73` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x61cd73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x61cd73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x61cd73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x61cd73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x61cd78` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x61cd78` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x61cd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x61cd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x61cd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x61cd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x61cd7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x61cd7e` | **CBRANCH** | `` | `(ram, 0x61ce4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x61cd84` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 299 | `0x61cd84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x61cd84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x61cd87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x61cd8a` | **CBRANCH** | `` | `(ram, 0x61cdc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x61cd8c` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 304 | `0x61cd8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x61cd8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x61cd8f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 307 | `0x61cd91` | **CBRANCH** | `` | `(ram, 0x61cdc5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x61cd95` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 309 | `0x61cd95` | **CBRANCH** | `` | `(ram, 0x61cdc5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x61cd97` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x61cd99` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x61cd9b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x61cd9e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 314 | `0x61cda1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 315 | `0x61cda1` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xc1712c, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x61cda1` | **INT_MULT** | `(unique, 0x100003c1, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 317 | `0x61cda1` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003c1, 4), (register, 0x8, 4)` | Integer addition |
| 318 | `0x61cda1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000375, 4), (unique, 0x100003c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x61cdb3` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 320 | `0x61cdb3` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x61cdb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x61cdb3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x61cdb3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x61cdb3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x61cdb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x61cdb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x61cdb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x61cdb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x61cdb8` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 330 | `0x61cdb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x61cdb8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 332 | `0x61cdb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x61cdbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 334 | `0x61cdbc` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xc1712c, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x61cdbc` | **INT_MULT** | `(unique, 0x100003d1, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 336 | `0x61cdbc` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (register, 0x0, 4)` | Integer addition |
| 337 | `0x61cdbc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000379, 4), (unique, 0x100003d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x61cdc0` | **BRANCH** | `` | `(ram, 0x61ce84, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x61cdc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x61cdc8` | **CBRANCH** | `` | `(ram, 0x61ce31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x61cdca` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 342 | `0x61cdca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x61cdca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 344 | `0x61cdca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x61cdce` | **CBRANCH** | `` | `(ram, 0x61ce31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x61cdd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x61cdd5` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xc17130, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x61cdd5` | **INT_MULT** | `(unique, 0x100003dd, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 349 | `0x61cdd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4), (unique, 0x100003dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x61cdd8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100004fd, 4)` | Direct copy/assignment of a value |
| 351 | `0x61cdd8` | **CAST** | `(unique, 0x100004fd, 4)` | `(ram, 0x8d2e40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x61cdd9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x61cddb` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x61cdec` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 355 | `0x61cdec` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x61cdec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x61cdec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x61cdec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x61cdec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x61cdec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x61cdec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x61cdec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x61cdec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x61ce14` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x61ce19, 4)` | Direct copy/assignment of a value |
| 365 | `0x61ce14` | **CALL** | `(unique, 0x10000501, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 366 | `0x61ce14` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x61ce14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x61ce14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x61ce14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x61ce14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x61ce14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x61ce14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x61ce14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x61ce14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x61ce14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x61ce1a` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 377 | `0x61ce1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x61ce1a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 379 | `0x61ce1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x61ce1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x61ce1e` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xc1712c, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x61ce1e` | **INT_MULT** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 383 | `0x61ce1e` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (register, 0x0, 4)` | Integer addition |
| 384 | `0x61ce1e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000037d, 4), (unique, 0x100003ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x61ce2f` | **BRANCH** | `` | `(ram, 0x61ce99, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x61ce31` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 387 | `0x61ce31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x61ce31` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 389 | `0x61ce31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x61ce35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 391 | `0x61ce35` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xc1712c, 4)` | Pointer subtraction or struct field offset access |
| 392 | `0x61ce35` | **INT_MULT** | `(unique, 0x100003f9, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 393 | `0x61ce35` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (register, 0x8, 4)` | Integer addition |
| 394 | `0x61ce35` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000381, 4), (unique, 0x100003fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x61ce39` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x61ce48` | **BRANCH** | `` | `(ram, 0x61ce99, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x61ce4a` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 398 | `0x61ce4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x61ce4a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 400 | `0x61ce4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x61ce4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 402 | `0x61ce4e` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xc17140, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x61ce4e` | **INT_MULT** | `(unique, 0x10000409, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 404 | `0x61ce4e` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (register, 0x8, 4)` | Integer addition |
| 405 | `0x61ce4e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000391, 4), (unique, 0x1000040d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x61ce52` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x61ce54` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x61ce56` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x61ce67` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 410 | `0x61ce67` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x61ce67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x61ce67` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x61ce67` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x61ce67` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x61ce67` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x61ce67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x61ce67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x61ce67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x61ce6c` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 420 | `0x61ce6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x61ce6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 422 | `0x61ce6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x61ce70` | **CBRANCH** | `` | `(ram, 0x61cea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x61ce72` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 425 | `0x61ce72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x61ce72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x61ce75` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 428 | `0x61ce77` | **CBRANCH** | `` | `(ram, 0x61cea4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x61ce7b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 430 | `0x61ce7b` | **CBRANCH** | `` | `(ram, 0x61cea4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x61ce7d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 432 | `0x61ce80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 433 | `0x61ce80` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xc17140, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x61ce80` | **INT_MULT** | `(unique, 0x10000419, 4)` | `(register, 0x1c, 4), (const, 0x22, 4)` | Integer multiplication |
| 435 | `0x61ce80` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (register, 0x0, 4)` | Integer addition |
| 436 | `0x61ce80` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000395, 4), (unique, 0x1000041d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x61ce84` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x61ce84` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 439 | `0x61ce84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050d, 4)` | Load value from memory address |
| 440 | `0x61ce84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x61ce84` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x61ce84` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x61ce84` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x61ce84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x61ce84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x61ce84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x61ce84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x61ce84` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0x8d2e3c, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x61ce84` | **CAST** | `(unique, 0x1000050d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x61ce99` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x61ce99` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x61ce99` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x61ce99` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 455 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x61ce99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x61ce9f` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (stack, 0xffffffffffffff78, 4), (cons...` | Direct function call |
| 461 | `0x61ce9f` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x61ce9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x61ce9f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x61ce9f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x61ce9f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x61ce9f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x61ce9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x61ce9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x61ce9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x61cea4` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x61cea4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x61cea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x61cea6` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x61ceab, 4)` | Direct copy/assignment of a value |
| 479 | `0x61cea6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 480 | `0x61cea6` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x61cea6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x61cea6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x61cea6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x61cea6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x61cea6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x61cea6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x61cea6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x61cea6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x61ceab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x61cead` | **CBRANCH** | `` | `(ram, 0x61cec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x61ceaf` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x61ceb1` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x61ceb3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x61cec0` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x59, 4), (const, 0x0, 4), (c...` | Direct function call |
| 495 | `0x61cec0` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x61cec0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x61cec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x61cec0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x61cec0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x61cec0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x61cec0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x61cec0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x61cec0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x61cec5` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x61cec5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x61cec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x61cec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x61cec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x61cec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x61cec5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x61ceca` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x61cecc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x61ced6` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x61cede` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x61cee6` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x61ceee` | **CALL** | `` | `(ram, 0x5e05b0, 8), (stack, 0x4, 4)` | Direct function call |
| 517 | `0x61ceee` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x61ceee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x7600, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x61ceee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x61ceee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x61ceee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x61ceee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x61cef3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 530 | `0x61cef7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x61cefa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x61cf02` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 533 | `0x61cf02` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x61cf02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x7600, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x61cf02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x61cf02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x61cf02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x61cf02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x61cf09` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 549 | `0x61cf09` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x61cf09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x61cf09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x61cf09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x61cf09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x61cf09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x61cf0e` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 563 | `0x61cf0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x61cf0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x61cf11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x61cf13` | **CBRANCH** | `` | `(ram, 0x61cf4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x61cf15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x61cf17` | **CBRANCH** | `` | `(ram, 0x61cf4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x61cf19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x61cf1b` | **CBRANCH** | `` | `(ram, 0x61cf4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x61cf1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 572 | `0x61cf1f` | **CBRANCH** | `` | `(ram, 0x61cf4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x61cf21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 574 | `0x61cf23` | **CBRANCH** | `` | `(ram, 0x61cf4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x61cf25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x61cf27` | **CBRANCH** | `` | `(ram, 0x61cf34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x61cf29` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 578 | `0x61cf29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x61cf29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 580 | `0x61cf29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x61cf2d` | **CBRANCH** | `` | `(ram, 0x61cf34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x61cf2f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x61cf32` | **BRANCH** | `` | `(ram, 0x61cf52, 1)` | Unconditional jump to target address |
| | | | | | |
| 584 | `0x61cf42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 585 | `0x61cf42` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x61cf42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x61cf42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x61cf42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x61cf42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x61cf42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x61cf4b` | **BRANCH** | `` | `(ram, 0x61cf52, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x61cf4d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x61cf52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 601 | `0x61cf52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x61cf52` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x61cf52` | **MULTIEQUAL** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4), (ram, 0x8d2e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x61cf52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x61cf52` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x61cf52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x61cf52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x61cf52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x61cf52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x61cf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x61cf57` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 629 | `0x61cf70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 630 | `0x61cf70` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x61cf70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x61cf70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x61cf70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x61cf70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x61cf70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x61cf77` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 645 | `0x61cf77` | **CBRANCH** | `` | `(ram, 0x61d06d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x61cf8d` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 647 | `0x61cf8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x61cf8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x61cf90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x61cf9a` | **CBRANCH** | `` | `(ram, 0x61cfa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x61cf9c` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 652 | `0x61cf9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x61cf9f` | **BRANCH** | `` | `(ram, 0x61cfa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x61cfa1` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 655 | `0x61cfa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x61cfa4` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x10000525, 4), (const, 0x14, 4)` | Integer addition |
| 657 | `0x61cfa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x61cfa4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x61cfa4` | **CAST** | `(unique, 0x10000525, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 660 | `0x61cfa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x61cfa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x61cfa9` | **CBRANCH** | `` | `(ram, 0x61cfb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x61cfab` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 664 | `0x61cfab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x61cfae` | **BRANCH** | `` | `(ram, 0x61cfb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x61cfb0` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x1000052d, 4), (const, 0x4, 4)` | Integer addition |
| 667 | `0x61cfb0` | **CAST** | `(unique, 0x1000052d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 668 | `0x61cfb0` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x61cfb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x61cfb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x61cfb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x61cfba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x61cfba` | **FLOAT_SUB** | `(unique, 0x10000539, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 674 | `0x61cfba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x61cfba` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x61cfbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x61cfbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x61cfc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x61cfc0` | **FLOAT_SUB** | `(unique, 0x100002ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 680 | `0x61cfc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x61cfc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 682 | `0x61cfc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 683 | `0x61cfc5` | **FLOAT_SUB** | `(unique, 0x10000300, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 684 | `0x61cfd3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 685 | `0x61cfd3` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x61cfd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000300, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100002ec, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002d0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x61cfd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x61cfd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x61cfd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x61cfd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x61cfda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 700 | `0x61cfda` | **INDIRECT** | `(ram, 0x8d2e40, 4)` | `(ram, 0x8d2e40, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x61cfda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x61cfda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x61cfda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x61cfda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x61cfda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x61cfdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 715 | `0x61cfe1` | **CBRANCH** | `` | `(ram, 0x61cffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x61cfe3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x61cfeb` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x61cff3` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x61cffb` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 720 | `0x61cffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x61cffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x61cffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x61cffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x61cffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x61cffe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 726 | `0x61d000` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x61d005` | **CBRANCH** | `` | `(ram, 0x61d017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x61d007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x61d009` | **CBRANCH** | `` | `(ram, 0x61d017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x61d00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x61d00d` | **CBRANCH** | `` | `(ram, 0x61d017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x61d00f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x61d011` | **CBRANCH** | `` | `(ram, 0x61d017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x61d013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x61d015` | **CBRANCH** | `` | `(ram, 0x61d051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)