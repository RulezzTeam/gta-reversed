_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b7280`

> **Function:** `FUN_006b7280` | **Entry:** `0x6b7280` | **Total ops:** 1892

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
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_005df510` | `0x5df510` | — | [method.md](../FUN_005df510_0x5df510/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7280` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b7282` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848299, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b728d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6b728d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6b72a8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x6b72a8` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6b72a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6b72a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000a89, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6b72a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6b72a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6b72a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b72a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b72a8` | **COPY** | `(unique, 0x10000a89, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6b72b6` | **INT_ADD** | `(unique, 0x10000a9d, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 24 | `0x6b72b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6b72b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6b72be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6b72c5` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6b72c9` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6b72cd` | **COPY** | `(unique, 0x10000a0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6b72d1` | **CBRANCH** | `` | `(ram, 0x6b72e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6b72d3` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(stack, 0x8, 4), (const, 0x804, 4)` | Integer addition |
| 32 | `0x6b72d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6b72d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6b72db` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6b72e4` | **BRANCH** | `` | `(ram, 0x6b72fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x6b72e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6b72e8` | **CBRANCH** | `` | `(ram, 0x6b72fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6b72ea` | **INT_ADD** | `(unique, 0x10000aa1, 4)` | `(stack, 0x8, 4), (const, 0x960, 4)` | Integer addition |
| 39 | `0x6b72ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6b72ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6b72f2` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6b72fb` | **INT_ADD** | `(unique, 0x10000aa9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x6b72fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6b72fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6b72fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6b72fb` | **MULTIEQUAL** | `(unique, 0x10000a0d, 1)` | `(unique, 0x17000, 1), (unique, 0x10000a0f, 1), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6b72fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6b7304` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6b730c` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6b7314` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc4, 4)` | Direct function call |
| 51 | `0x6b7314` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b7314` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b7314` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6b7314` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6b7314` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b7314` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b7314` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6b731d` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x6b731d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6b731d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6b7326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc5, 4)` | Direct function call |
| 72 | `0x6b7326` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b7326` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b7326` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b7326` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b7326` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b7326` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b7326` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6b732b` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x6b732b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6b732b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6b7338` | **CALL** | `(unique, 0x10000ab5, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc3, 4)` | Direct function call |
| 93 | `0x6b7338` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b7338` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b7338` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6b7338` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b7338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6b7338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b7338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6b7338` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6b7340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x6b7346` | **CBRANCH** | `` | `(ram, 0x6b736f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6b7348` | **INT_ADD** | `(unique, 0x10000ab9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 114 | `0x6b7348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6b7348` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6b7351` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc7, 4)` | Direct function call |
| 117 | `0x6b7351` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6b7351` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6b7351` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b7351` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b7351` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b7351` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6b7351` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x6b735a` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 133 | `0x6b735a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6b735a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6b7363` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc6, 4)` | Direct function call |
| 136 | `0x6b7363` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b7363` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6b7363` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6b7363` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6b7363` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6b7363` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6b7363` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x6b736f` | **INT_ADD** | `(unique, 0x10000ac1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 153 | `0x6b736f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6b736f` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6b736f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6b736f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6b736f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6b736f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6b7378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xc8, 4)` | Direct function call |
| 173 | `0x6b7378` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b7378` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b7378` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6b7378` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6b7378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b7378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6b7378` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x6b737d` | **INT_ADD** | `(unique, 0x10000ac5, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 191 | `0x6b737d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6b737d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6b738c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xca, 4)` | Direct function call |
| 194 | `0x6b738c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6b738c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6b738c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6b738c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6b738c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6b738c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6b738c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x6b7396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x6b739c` | **CBRANCH** | `` | `(ram, 0x6b73d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6b739e` | **INT_ADD** | `(unique, 0x10000ac9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 214 | `0x6b739e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6b739e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6b73a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xcb, 4)` | Direct function call |
| 217 | `0x6b73a7` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6b73a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b73a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b73a7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b73a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b73a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b73a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x6b73b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x6b73b7` | **CBRANCH** | `` | `(ram, 0x6b73d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6b73b9` | **INT_ADD** | `(unique, 0x10000acd, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 237 | `0x6b73b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x6b73b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6b73c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xcc, 4)` | Direct function call |
| 240 | `0x6b73c2` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b73c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6b73c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6b73c2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6b73c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b73c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6b73c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6b73d0` | **INT_ADD** | `(unique, 0x10000ad1, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 258 | `0x6b73d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6b73d0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6b73d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6b73d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6b73d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6b73d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6b73d3` | **INT_ADD** | `(unique, 0x10000ad5, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 279 | `0x6b73d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6b73d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6b73d6` | **INT_ADD** | `(unique, 0x10000ad9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 282 | `0x6b73d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x6b73d6` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 284 | `0x6b73d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6b73d9` | **INT_ADD** | `(unique, 0x10000add, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 286 | `0x6b73d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000add, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6b73dc` | **INT_ADD** | `(unique, 0x10000ae1, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 288 | `0x6b73dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x6b73dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6b73df` | **INT_ADD** | `(unique, 0x10000ae5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 291 | `0x6b73df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6b73df` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 293 | `0x6b73df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6b73e2` | **FLOAT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x10000194, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x6b73e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x6b73e7` | **INT_ADD** | `(unique, 0x10000ae9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 297 | `0x6b73e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x6b73e7` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 299 | `0x6b73e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6b73ea` | **INT_ADD** | `(unique, 0x10000aed, 4)` | `(stack, 0x8, 4), (const, 0x594, 4)` | Integer addition |
| 301 | `0x6b73ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x6b73ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6b73f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x6b73f3` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x6b73f9` | **CBRANCH** | `` | `(ram, 0x6b740a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6b73fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x6b73fd` | **CBRANCH** | `` | `(ram, 0x6b7403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x6b73ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x6b7401` | **CBRANCH** | `` | `(ram, 0x6b740a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x6b7403` | **INT_ADD** | `(unique, 0x10000af1, 4)` | `(stack, 0x8, 4), (const, 0x7b5, 4)` | Integer addition |
| 311 | `0x6b7403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x6b7403` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6b7403` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6b7403` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6b7403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6b740a` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6b740a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6b740a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x6b740c` | **CALL** | `(unique, 0x10000af5, 10)` | `(ram, 0x5df510, 8)` | Direct function call |
| 320 | `0x6b740c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6b740c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6b740c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b740c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b740c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b740c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b740c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b740c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000af5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6b7411` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 339 | `0x6b7411` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 340 | `0x6b7417` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 341 | `0x6b7417` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x6b741d` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 343 | `0x6b741d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6b741d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 345 | `0x6b741d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6b7420` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 347 | `0x6b7420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x6b7420` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 349 | `0x6b7420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6b7423` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 351 | `0x6b7423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x6b7423` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 353 | `0x6b7423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x6b7428` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x6b742c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x6b742e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 357 | `0x6b7432` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x6b7434` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 359 | `0x6b7438` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 360 | `0x6b743a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 361 | `0x6b7449` | **CBRANCH** | `` | `(ram, 0x6b754d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x6b745f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x6b7470` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x6b747b` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x6b7486` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x6b7491` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 367 | `0x6b7491` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b7491` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b7491` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b7491` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b7491` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6b7491` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b7491` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x6b749e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x6b74a9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x6b74b4` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 387 | `0x6b74b4` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6b74b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6b74b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6b74b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6b74b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6b74b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6b74b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x6b74b9` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(stack, 0x8, 4), (const, 0x464, 4)` | Integer addition |
| 405 | `0x6b74b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x6b74b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x6b74bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x6b74c1` | **CBRANCH** | `` | `(ram, 0x6b7536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x6b74c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x6b74c5` | **CBRANCH** | `` | `(ram, 0x6b7536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x6b74d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x6b74e5` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x6b74ed` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x6b74f5` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x6b74fd` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 416 | `0x6b74fd` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b74fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b74fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6b74fd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6b74fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6b74fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b74fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x6b7510` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x6b7518` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 435 | `0x6b7518` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x6b7520` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 437 | `0x6b7520` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b7520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b7520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b7520` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6b7520` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b7520` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b7520` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b7520` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x6b7529` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000a08, 4), (const, 0x8, 4)` | Left bit shift |
| 456 | `0x6b7529` | **INT_ZEXT** | `(unique, 0x10000a08, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 457 | `0x6b7531` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 458 | `0x6b7531` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b7531` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b7531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6b7531` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6b7531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6b7531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6b7531` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x6b7536` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b7536` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6b7536` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6b7536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x6b753d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x6b7548` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 493 | `0x6b7548` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b7548` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b7548` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b7548` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b7548` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b7548` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b7548` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x6b754d` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6b754d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x6b754d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6b754d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x6b7551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x6b755a` | **CBRANCH** | `` | `(ram, 0x6b75c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x6b7560` | **FLOAT_ABS** | `(unique, 0x10000234, 4)` | `(unique, 0x10000180, 4)` | Floating-point absolute value |
| | | | | | |
| 530 | `0x6b7562` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ca3d70a, 4), (unique, 0x10000234, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 531 | `0x6b756d` | **CBRANCH** | `` | `(ram, 0x6b75c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x6b7573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x6b7575` | **CBRANCH** | `` | `(ram, 0x6b759f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x6b7577` | **INT_ADD** | `(unique, 0x10000b6d, 4)` | `(unique, 0x10000b69, 4), (const, 0x18, 4)` | Integer addition |
| 535 | `0x6b7577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6b7577` | **CAST** | `(unique, 0x10000b69, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 537 | `0x6b7577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x6b757a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 539 | `0x6b7585` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x6b758b` | **INT_ADD** | `(unique, 0x10000b75, 4)` | `(unique, 0x10000b71, 4), (const, 0x1c, 4)` | Integer addition |
| 541 | `0x6b758b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x6b758b` | **CAST** | `(unique, 0x10000b71, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 543 | `0x6b758b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x6b758e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 545 | `0x6b758e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 546 | `0x6b7596` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x6b7599` | **CBRANCH** | `` | `(ram, 0x6b7821, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x6b759f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 549 | `0x6b75a1` | **INT_ADD** | `(unique, 0x10000b79, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 550 | `0x6b75a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x6b75a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x6b75b0` | **CALL** | `(unique, 0x10000b7d, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 553 | `0x6b75b0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6b75b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b75b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b75b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b75b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b75b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b75b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6b75b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x6b75bc` | **BRANCH** | `` | `(ram, 0x6b7821, 1)` | Unconditional jump to target address |
| | | | | | |
| 572 | `0x6b75c5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000180, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 573 | `0x6b75d0` | **CBRANCH** | `` | `(ram, 0x6b77e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x6b75d8` | **CALL** | `(unique, 0x10000b0f, 10)` | `(ram, 0x5df510, 8)` | Direct function call |
| 575 | `0x6b75d8` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6b75d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6b75d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b75d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6b75d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6b75d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6b75d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1373, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6b75d8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b0f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6b75dd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 594 | `0x6b75dd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 595 | `0x6b75e3` | **INT_ADD** | `(unique, 0x10000b19, 4)` | `(stack, 0x8, 4), (const, 0x594, 4)` | Integer addition |
| 596 | `0x6b75e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 597 | `0x6b75e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 598 | `0x6b75e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x6b75ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40600000, 4)` | P-code operation |
| 600 | `0x6b75ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x6b75f0` | **CBRANCH** | `` | `(ram, 0x6b75f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x6b75f4` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 603 | `0x6b75f6` | **INT_ADD** | `(unique, 0x10000b1d, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 604 | `0x6b75f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 605 | `0x6b75f6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6b75f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x6b75fc` | **INT_ADD** | `(unique, 0x10000b21, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 608 | `0x6b75fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 609 | `0x6b75fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 610 | `0x6b75fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 611 | `0x6b75fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x6b7602` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 613 | `0x6b7608` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 614 | `0x6b760b` | **CBRANCH** | `` | `(ram, 0x6b7742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x6b7617` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000a0d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 616 | `0x6b7617` | **CBRANCH** | `` | `(ram, 0x6b7642, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x6b7619` | **INT_ADD** | `(unique, 0x10000b25, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 618 | `0x6b7619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x6b7619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x6b761c` | **INT_ADD** | `(unique, 0x10000b29, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 621 | `0x6b761c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x6b761c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x6b761f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 624 | `0x6b762a` | **CBRANCH** | `` | `(ram, 0x6b7742, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x6b7636` | **INT_ADD** | `(unique, 0x10000b2d, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 626 | `0x6b7636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x6b7636` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 628 | `0x6b7636` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x6b7639` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x63, 4), (unique, 0x10000b31, 4)` | Unsigned integer less-than (<) |
| 630 | `0x6b7639` | **CAST** | `(unique, 0x10000b31, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x6b763c` | **CBRANCH** | `` | `(ram, 0x6b7742, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x6b7652` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x6b7660` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x6b7668` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x6b7670` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x6b7678` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 637 | `0x6b7678` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6b7678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b7678` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6b7678` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6b7678` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6b7678` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6b7678` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x6b7685` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x6b7690` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x6b769b` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 657 | `0x6b769b` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6b769b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6b769b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6b769b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6b769b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b769b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6b769b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x6b76a0` | **INT_ADD** | `(unique, 0x10000b65, 4)` | `(stack, 0x8, 4), (const, 0x464, 4)` | Integer addition |
| 675 | `0x6b76a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 676 | `0x6b76a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x6b76a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x6b76a8` | **CBRANCH** | `` | `(ram, 0x6b7726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x6b76aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x6b76ac` | **CBRANCH** | `` | `(ram, 0x6b7726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x6b76be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x6b76cc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x6b76d7` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x6b76e2` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x6b76ed` | **CALL** | `` | `(ram, 0x4afcf0, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 686 | `0x6b76ed` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6b76ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6b76ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6b76ed` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6b76ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6b76ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6b76ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x6b7700` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 704 | `0x6b7708` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 705 | `0x6b7708` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x6b7710` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 707 | `0x6b7710` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6b7710` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6b7710` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6b7710` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6b7710` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6b7710` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6b7710` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6b7710` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 725 | `0x6b7719` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 726 | `0x6b7721` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 727 | `0x6b7721` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6b7721` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6b7721` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6b7721` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6b7721` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6b7721` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6b7721` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x6b7726` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6b7726` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6b7726` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6b7726` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 760 | `0x6b772d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x6b7738` | **CALL** | `` | `(ram, 0x4afe70, 8)` | Direct function call |
| 762 | `0x6b7738` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6b7738` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6b7738` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6b7738` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6b7738` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6b7738` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6b7738` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x6b773d` | **BRANCH** | `` | `(ram, 0x6b7821, 1)` | Unconditional jump to target address |
| | | | | | |
| 780 | `0x6b7742` | **INT_ADD** | `(unique, 0x10000b35, 4)` | `(stack, 0x8, 4), (const, 0x49c, 4)` | Integer addition |
| 781 | `0x6b7742` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 782 | `0x6b7742` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b35, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)