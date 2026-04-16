# P-code Listing: `FUN_00773dae`

> **Function:** `FUN_00773dae` | **Entry:** `0x773dae` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007765fa` | `0x7765fa` | — | [method.md](../FUN_007765fa_0x7765fa/method.md) | No |
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_007732ad` | `0x7732ad` | — | [method.md](../FUN_007732ad_0x7732ad/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773db9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x773db9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x773db9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x773db9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x773db9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x773db9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000099, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x773db9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000009d, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x773db9` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x773db9` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x773dbe` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x773dc0` | **CBRANCH** | `` | `(ram, 0x773e32, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x773dc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x773dc7` | **CBRANCH** | `` | `(ram, 0x773e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x773dc9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x773dcb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x773dcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x773dcb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x773dd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 23 | `0x773dd4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x773dd4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x773dd4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x773dd4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x773dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x773dd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x773dd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x773ddb` | **CBRANCH** | `` | `(ram, 0x773e31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x773ddd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x773de6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7732ad, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x773de6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x773de6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x773de6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x773de6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x773de6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x773de6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x773deb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 40 | `0x773ded` | **CBRANCH** | `` | `(ram, 0x773e2c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x773df1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 42 | `0x773df1` | **PIECE** | `(unique, 0x10000087, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 43 | `0x773df1` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x773df9` | **CBRANCH** | `` | `(ram, 0x773e37, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x773e00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8), (stack, 0x10, 4)` | Direct function call |
| 46 | `0x773e00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x773e00` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x773e00` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x773e00` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x773e00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x773e00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x773e05` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x773e07` | **CBRANCH** | `` | `(ram, 0x773e31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x773e09` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 55 | `0x773e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x773e09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x773e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x773e0d` | **CBRANCH** | `` | `(ram, 0x773e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x773e14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7765fa, 8), (stack, 0xc, 4)` | Direct function call |
| 60 | `0x773e14` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x773e14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x773e14` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x773e14` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x773e14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x773e14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x773e19` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x773e1b` | **CBRANCH** | `` | `(ram, 0x773e31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x773e1d` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 69 | `0x773e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x773e1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x773e1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x773e21` | **CBRANCH** | `` | `(ram, 0x773e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x773e23` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x773e24` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x773e2a` | **CBRANCH** | `` | `(ram, 0x773dcb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x773e2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x773e32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x773e32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x773e34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |