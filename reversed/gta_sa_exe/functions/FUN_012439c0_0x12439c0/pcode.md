# P-code Listing: `FUN_012439c0`

> **Function:** `FUN_012439c0` | **Entry:** `0x12439c0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_012446f0` | `0x12446f0` | — | [method.md](../FUN_012446f0_0x12446f0/method.md) | No |
| `FUN_01244700` | `0x1244700` | — | [method.md](../FUN_01244700_0x1244700/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_01243580` | `0x1243580` | — | [method.md](../FUN_01243580_0x1243580/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_012447c0` | `0x12447c0` | — | [method.md](../FUN_012447c0_0x12447c0/method.md) | No |
| `FUN_012438f0` | `0x12438f0` | — | [method.md](../FUN_012438f0_0x12438f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[5] | undefined1[5 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12439cc` | **CALL** | `(unique, 0x10000163, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 1 | `0x12439cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x12439d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x12439d9` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x12439d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x12439d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x12439df` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12439e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12439e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12439e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x12439e7` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x12446f0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 11 | `0x12439e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12439e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12439e7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12439e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x12439ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x12439f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x12439f4` | **CBRANCH** | `` | `(ram, 0x1243a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x12439f9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1243a00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244700, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 20 | `0x1243a00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1243a00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1243a00` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1243a0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 24 | `0x1243a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1243a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1243a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1243a0d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1243a19` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243580, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 29 | `0x1243a19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1243a19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1243a19` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1243a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1243a27` | **CBRANCH** | `` | `(ram, 0x1243a3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1243a2d` | **CALL** | `(unique, 0x10000177, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 35 | `0x1243a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1243a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1243a2d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1243a2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1243a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x1243a3a` | **BRANCH** | `` | `(ram, 0x1243a4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1243a40` | **CALL** | `(unique, 0x10000173, 4)` | `(ram, 0x113f660, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 42 | `0x1243a40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1243a40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1243a40` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1243a40` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1243a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x1243a4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1243a4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1243a4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1243a50` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1243a53` | **BRANCH** | `` | `(ram, 0x12439e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1243a5e` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1243a62` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1243a6e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x1243a6e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffffb, 1)` | Concatenate two values into a larger one |
| 56 | `0x1243a6e` | **INT_RIGHT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000016f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x1243a6e` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1243a72` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1243a79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12447c0, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 60 | `0x1243a79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1243a79` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1243a79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1243a79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1243a79` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1243a82` | **CALL** | `` | `(ram, 0x12438f0, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 66 | `0x1243a82` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1243a82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1243a82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1243a82` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1243b68` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1243b6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |