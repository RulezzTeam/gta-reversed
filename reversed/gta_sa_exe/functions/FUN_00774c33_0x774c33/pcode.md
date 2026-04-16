_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00774c33`

> **Function:** `FUN_00774c33` | **Entry:** `0x774c33` | **Total ops:** 1007

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |
| int[20] | int[20 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x774c42` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x774c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x774c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x774c48` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x17200, 4), (const, 0x91, 4)` | Integer addition |
| 4 | `0x774c48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x774c48` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x774c48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x774c48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x774c4f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x774c52` | **CBRANCH** | `` | `(ram, 0x774cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x774c54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x774c57` | **CBRANCH** | `` | `(ram, 0x774c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x774c61` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x774c69` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19000000, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x774c74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 15 | `0x774c74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x774c74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x774c74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x774c74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x774c7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x774c7d` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x774c7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x774c7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x774c7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x774c7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x774c7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x774c82` | **CBRANCH** | `` | `(ram, 0x774cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x774c8d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x774c92` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a000000, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x774c97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x774c97` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0x8, 4), (unique, 0x10000622, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x774c97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x774c97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x774c97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x774c97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x774ca0` | **CALL** | `` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 36 | `0x774ca0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x774ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x774ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x774ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x774cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x774cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x774cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x774cad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x774cb0` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 45 | `0x774cb0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x774cb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x774cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x774cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x774cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x774ccf` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 51 | `0x774ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x774ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x774cd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 54 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x774cd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x774cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x774cdd` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x774cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x774cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x774ce7` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 87 | `0x774ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x774ce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x774ced` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 90 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x774ced` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x774ced` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x774ced` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x774cf8` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x774cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x774cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x774d02` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 124 | `0x774d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x774d02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x774d08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 127 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x774d08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x774d08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x774d08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x774d08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x774d13` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 159 | `0x774d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x774d13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x774d1d` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 162 | `0x774d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x774d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x774d23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 165 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x774d23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x774d23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x774d23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x774d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x774d2e` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 197 | `0x774d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x774d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x774d38` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 200 | `0x774d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x774d38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x774d3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 203 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x774d3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x774d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x774d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x774d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x774d49` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 235 | `0x774d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x774d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x774d53` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 238 | `0x774d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x774d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x774d59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 241 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x774d59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x774d59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x774d59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x774d59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x774d64` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x774d64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x774d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x774d6e` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 276 | `0x774d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x774d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x774d74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 279 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x774d74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x774d74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x774d74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x774d74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x774d81` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 311 | `0x774d85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 312 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x774d85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x774d85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x774d85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x774d85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x774d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x774d90` | **CBRANCH** | `` | `(ram, 0x774d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x774d9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x774da0` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 347 | `0x774da0` | **COPY** | `(unique, 0x1000061e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x774da3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100006...` | Store value to memory address |
| 349 | `0x774da3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000061e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x774da3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x774da3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x774da3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x774da3` | **PTRSUB** | `(unique, 0x100005ec, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x774da3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005ec, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x774da3` | **CAST** | `(unique, 0x10000662, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x774da7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 409 | `0x774da8` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000666, 4), (register, 0x8, 4)` | Integer addition |
| 410 | `0x774da8` | **CAST** | `(unique, 0x10000666, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 411 | `0x774da8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x774daa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 413 | `0x774dad` | **CBRANCH** | `` | `(ram, 0x774da3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x774daf` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x774db1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x774db1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x774db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 448 | `0x774db6` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x774db6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005fc, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x774dba` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x773063, 8), (unique, 0x17200, 4), (stack, 0x14, 4)` | Direct function call |
| 451 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x774dba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x774dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x774dba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x774dba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x774dba` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 483 | `0x774dba` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000612, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 484 | `0x774dba` | **INT_RIGHT** | `(unique, 0x10000612, 8)` | `(unique, 0x1000066e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x774dba` | **CAST** | `(unique, 0x1000066e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x774dc1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 487 | `0x774dc3` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x774dc9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 489 | `0x774dca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 490 | `0x774dcd` | **CBRANCH** | `` | `(ram, 0x774db1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x774dd2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 492 | `0x774dd2` | **CBRANCH** | `` | `(ram, 0x774e5f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x774dde` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000676, 4)` | Integer subtraction |
| 494 | `0x774dde` | **CAST** | `(unique, 0x10000676, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x774de9` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000067a, 4)` | Integer subtraction |
| 496 | `0x774de9` | **CAST** | `(unique, 0x1000067a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x774df1` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000067e, 4)` | Integer subtraction |
| 498 | `0x774df1` | **CAST** | `(unique, 0x1000067e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x774df9` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000682, 4)` | Integer subtraction |
| 500 | `0x774df9` | **CAST** | `(unique, 0x10000682, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x774e01` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000686, 4)` | Integer subtraction |
| 502 | `0x774e01` | **CAST** | `(unique, 0x10000686, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x774e09` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000068a, 4)` | Integer subtraction |
| 504 | `0x774e09` | **CAST** | `(unique, 0x1000068a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x774e0b` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000068e, 4)` | Integer subtraction |
| 506 | `0x774e0b` | **CAST** | `(unique, 0x1000068e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x774e13` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 508 | `0x774e13` | **COPY** | `(unique, 0x1000061a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x774e16` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 510 | `0x774e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x774e16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000061a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x774e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x774e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x774e1c` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(register, 0x4, 4), (unique, 0x10000696, 4)` | Integer addition |
| 515 | `0x774e1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 516 | `0x774e1c` | **CAST** | `(unique, 0x10000696, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 517 | `0x774e1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x774e22` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 519 | `0x774e27` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x8, 4), (unique, 0x1000069e, 4)` | Integer addition |
| 520 | `0x774e27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 521 | `0x774e27` | **CAST** | `(unique, 0x1000069e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 522 | `0x774e27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x774e30` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x8, 4), (unique, 0x100006a6, 4)` | Integer addition |
| 524 | `0x774e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 525 | `0x774e30` | **CAST** | `(unique, 0x100006a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 526 | `0x774e30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x774e39` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(register, 0x8, 4), (unique, 0x100006ae, 4)` | Integer addition |
| 528 | `0x774e39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 529 | `0x774e39` | **CAST** | `(unique, 0x100006ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 530 | `0x774e39` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x774e42` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x8, 4), (unique, 0x100006b6, 4)` | Integer addition |
| 532 | `0x774e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 533 | `0x774e42` | **CAST** | `(unique, 0x100006b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 534 | `0x774e42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x774e4b` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x8, 4), (unique, 0x100006be, 4)` | Integer addition |
| 536 | `0x774e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 537 | `0x774e4b` | **CAST** | `(unique, 0x100006be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 538 | `0x774e4b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x774e54` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(register, 0x8, 4), (unique, 0x100006c6, 4)` | Integer addition |
| 540 | `0x774e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 541 | `0x774e54` | **CAST** | `(unique, 0x100006c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 542 | `0x774e54` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x774e57` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x774e5a` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer subtraction |
| 545 | `0x774e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x774e5d` | **CBRANCH** | `` | `(ram, 0x774e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x774e67` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 548 | `0x774e72` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 549 | `0x774e72` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x11, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 550 | `0x774e81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 551 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x774e81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x774e81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x774e81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x774e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x774e88` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 583 | `0x774e8a` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x774e98` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Bitwise OR |
| | | | | | |
| 585 | `0x774ea9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 586 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x774ea9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x774ea9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x774ea9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x774ea9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x774eb0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 618 | `0x774eb2` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x774ec9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 620 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x774ec9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x774ec9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x774ec9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x774ec9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x774ed0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 652 | `0x774ed2` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x774edf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 654 | `0x774ef3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 655 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x774ef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x774ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x774ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x774ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x774efa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 685 | `0x774efc` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x774f0b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16000000, 4)` | Bitwise OR |
| | | | | | |
| 687 | `0x774f19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 688 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x774f19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x774f19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x774f19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x774f19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x774f20` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 717 | `0x774f22` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x774f2f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 719 | `0x774f43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 720 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x774f43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x774f43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x774f43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x774f43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x774f4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 748 | `0x774f4c` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x774f64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 750 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x774f64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x774f64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x774f64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x774f64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x774f6b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 776 | `0x774f6d` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x774f85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 778 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x774f85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x774f85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x774f85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x774f85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x774f8c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 803 | `0x774f8e` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x774fa6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 805 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x774fa6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x774fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x774fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x774fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x774fad` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 828 | `0x774faf` | **CBRANCH** | `` | `(ram, 0x774cad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 829 | `0x774fc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 830 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x774fc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x774fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x774fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)