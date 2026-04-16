# P-code Listing: `FUN_007ff270`

> **Function:** `FUN_007ff270` | **Entry:** `0x7ff270` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_007fb0e0` | `0x7fb0e0` | — | [method.md](../FUN_007fb0e0_0x7fb0e0/method.md) | No |
| `FUN_007ff450` | `0x7ff450` | — | [method.md](../FUN_007ff450_0x7ff450/method.md) | No |
| `FUN_007faff0` | `0x7faff0` | — | [method.md](../FUN_007faff0_0x7faff0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff280` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 1 | `0x7ff280` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 2 | `0x7ff280` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7ff280` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ff284` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7ff288` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| 6 | `0x7ff288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7ff28b` | **COPY** | `(unique, 0x10000143, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7ff28f` | **CBRANCH** | `` | `(ram, 0x7ff2be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7ff298` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7ff2a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4), (unique, 0x1000014c, 4)` | Direct function call |
| 11 | `0x7ff2a0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7ff2a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7ff2a0` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0x8e2600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7ff2a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7ff2ae` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 16 | `0x7ff2ae` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7ff2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7ff2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7ff2b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7ff2bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x7ff2bd` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7ff2be` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 23 | `0x7ff2be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7ff2be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7ff2c2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 26 | `0x7ff2c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7ff2c4` | **CBRANCH** | `` | `(ram, 0x7ff2dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7ff2ca` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (stack, 0x8, 4), (const, 0x0, 4), (co...` | Direct function call |
| 29 | `0x7ff2ca` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ff2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7ff2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7ff2ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7ff2db` | **BRANCH** | `` | `(ram, 0x7ff2e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7ff2e2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Integer addition |
| 35 | `0x7ff2e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7ff2e2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7ff2e2` | **INT_ZEXT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7ff2e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7ff2e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7ff2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ff2e6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise AND |
| 42 | `0x7ff2e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x7ff2ed` | **CBRANCH** | `` | `(ram, 0x7ff303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7ff2ef` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 45 | `0x7ff2ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7ff2ef` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 47 | `0x7ff2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x7ff2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7ff2f2` | **CBRANCH** | `` | `(ram, 0x7ff303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7ff2f7` | **CALL** | `` | `(ram, 0x7fb0e0, 8), (stack, 0x8, 4), (const, 0x2, 4)` | Direct function call |
| 51 | `0x7ff2f7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7ff2f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7ff2f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7ff2f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7ff2ff` | **COPY** | `(unique, 0x10000142, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7ff303` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7ff303` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7ff303` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7ff303` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7ff303` | **MULTIEQUAL** | `(unique, 0x10000141, 1)` | `(unique, 0x10000143, 1), (unique, 0x10000143, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x7ff307` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x7ff307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7ff307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7ff30a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7ff30d` | **CBRANCH** | `` | `(ram, 0x7ff31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7ff311` | **CALL** | `` | `(ram, 0x7ff450, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 67 | `0x7ff311` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7ff311` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ff311` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7ff311` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7ff319` | **BRANCH** | `` | `(ram, 0x7ff41a, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x7ff31e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7ff320` | **CBRANCH** | `` | `(ram, 0x7ff3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7ff326` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x7ff326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7ff326` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 77 | `0x7ff326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7ff329` | **CBRANCH** | `` | `(ram, 0x7ff3e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7ff32f` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Integer addition |
| 80 | `0x7ff32f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ff32f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 82 | `0x7ff32f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x7ff32f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7ff333` | **CBRANCH** | `` | `(ram, 0x7ff3e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7ff339` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 86 | `0x7ff339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7ff339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7ff33c` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x7ff33c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7ff33c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7ff33f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x7ff341` | **CBRANCH** | `` | `(ram, 0x7ff366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7ff343` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 94 | `0x7ff343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7ff343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7ff346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7ff348` | **CBRANCH** | `` | `(ram, 0x7ff366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7ff34a` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 99 | `0x7ff34a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7ff34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7ff34d` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x7ff34d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7ff34d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7ff350` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x7ff353` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x7ff353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7ff353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7ff358` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7ff358` | **COPY** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 110 | `0x7ff358` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7ff35b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7ff35b` | **CBRANCH** | `` | `(ram, 0x7ff35d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ff35b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 114 | `0x7ff35b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 115 | `0x7ff35b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 116 | `0x7ff35b` | **BRANCH** | `` | `(ram, 0x7ff35b, 1)` | Unconditional jump to target address |
| 117 | `0x7ff35b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7ff35b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7ff35b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7ff35b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7ff35b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7ff35b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7ff35b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7ff35b` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 125 | `0x7ff35b` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7ff35f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 127 | `0x7ff35f` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 128 | `0x7ff35f` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7ff362` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x7ff362` | **CBRANCH** | `` | `(ram, 0x7ff364, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7ff362` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x7ff362` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x7ff362` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x7ff362` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 135 | `0x7ff362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000245, 4), (unique, 0x12...` | Store value to memory address |
| 136 | `0x7ff362` | **BRANCH** | `` | `(ram, 0x7ff362, 1)` | Unconditional jump to target address |
| 137 | `0x7ff362` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7ff362` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7ff362` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7ff362` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7ff362` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7ff362` | **COPY** | `(unique, 0x1000017d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 143 | `0x7ff362` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 144 | `0x7ff362` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 145 | `0x7ff362` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 146 | `0x7ff362` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 147 | `0x7ff362` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| 148 | `0x7ff362` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 149 | `0x7ff362` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7ff366` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 151 | `0x7ff366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7ff366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7ff369` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7ff36d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 155 | `0x7ff36d` | **CBRANCH** | `` | `(ram, 0x7ff3a1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7ff36f` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x7ff36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7ff36f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7ff36f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7ff36f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7ff372` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x7ff372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7ff372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7ff375` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 165 | `0x7ff378` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 166 | `0x7ff378` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7ff37a` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x7ff37a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7ff37a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7ff37d` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x7ff380` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x7ff380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x7ff380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7ff383` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x7ff383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7ff383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7ff386` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 178 | `0x7ff386` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7ff38a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x7ff38a` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 181 | `0x7ff38a` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7ff38d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x7ff38d` | **CBRANCH** | `` | `(ram, 0x7ff38f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7ff38d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 185 | `0x7ff38d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 186 | `0x7ff38d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 187 | `0x7ff38d` | **BRANCH** | `` | `(ram, 0x7ff38d, 1)` | Unconditional jump to target address |
| 188 | `0x7ff38d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7ff38d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7ff38d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7ff38d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7ff38d` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7ff38d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7ff38d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7ff38d` | **COPY** | `(unique, 0x1000018d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 196 | `0x7ff38d` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x7ff391` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x7ff394` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x7ff394` | **COPY** | `(unique, 0x10000171, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 200 | `0x7ff394` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7ff395` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7ff395` | **CBRANCH** | `` | `(ram, 0x7ff397, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7ff395` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 204 | `0x7ff395` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x7ff395` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x7ff395` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000219, 4)` | Load value from memory address |
| 207 | `0x7ff395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4), (unique, 0x12...` | Store value to memory address |
| 208 | `0x7ff395` | **BRANCH** | `` | `(ram, 0x7ff395, 1)` | Unconditional jump to target address |
| 209 | `0x7ff395` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7ff395` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000175, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7ff395` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7ff395` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ff395` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7ff395` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 215 | `0x7ff395` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ff395` | **CAST** | `(unique, 0x10000209, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 217 | `0x7ff395` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| 218 | `0x7ff395` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 219 | `0x7ff395` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| 220 | `0x7ff395` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 221 | `0x7ff395` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7ff397` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 223 | `0x7ff397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7ff397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7ff39a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 226 | `0x7ff39a` | **CBRANCH** | `` | `(ram, 0x7ff36f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7ff3a1` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x7ff3a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x7ff3a1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7ff3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7ff3a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x7ff3a6` | **CBRANCH** | `` | `(ram, 0x7ff3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7ff3a8` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 234 | `0x7ff3a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7ff3a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7ff3ab` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 237 | `0x7ff3ab` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 238 | `0x7ff3ab` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x7ff3b0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x7ff3b0` | **CBRANCH** | `` | `(ram, 0x7ff3b2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7ff3b0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x7ff3b0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 243 | `0x7ff3b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 244 | `0x7ff3b0` | **BRANCH** | `` | `(ram, 0x7ff3b0, 1)` | Unconditional jump to target address |
| 245 | `0x7ff3b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7ff3b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7ff3b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7ff3b0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7ff3b0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7ff3b0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7ff3b0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x7ff3b0` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 253 | `0x7ff3b0` | **COPY** | `(unique, 0x100001ad, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7ff3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7ff3bd` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 256 | `0x7ff3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x7ff3bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7ff3bd` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7ff3bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7ff3c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 261 | `0x7ff3c0` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 262 | `0x7ff3c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 263 | `0x7ff3c0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 264 | `0x7ff3c0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7ff3c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7ff3c3` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 267 | `0x7ff3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7ff3c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7ff3c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x7ff3c6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x7ff3c6` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 272 | `0x7ff3c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 273 | `0x7ff3c6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7ff3c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7ff3ca` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 276 | `0x7ff3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7ff3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7ff3cd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 279 | `0x7ff3cd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x7ff3cd` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 281 | `0x7ff3cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 282 | `0x7ff3cd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7ff3cd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7ff3d1` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 285 | `0x7ff3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7ff3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7ff3d4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 288 | `0x7ff3d4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 289 | `0x7ff3d4` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 290 | `0x7ff3d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xff, 1)` | Store value to memory address |
| 291 | `0x7ff3d4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7ff3d4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7ff3d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 294 | `0x7ff3de` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 295 | `0x7ff3de` | **CBRANCH** | `` | `(ram, 0x7ff3bd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7ff3e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x7ff3ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4), (unique, 0x10000148, 4)` | Direct function call |
| 298 | `0x7ff3ed` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7ff3ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7ff3ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7ff3ed` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0x8e25b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x7ff3f2` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x7ff3f7` | **BRANCH** | `` | `(ram, 0x7ff40e, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x7ff400` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x7ff404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4), (unique, 0x10000144, 4)` | Direct function call |
| 306 | `0x7ff404` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7ff404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7ff404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7ff404` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0x8e257c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x7ff40e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7ff40e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7ff40e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7ff40e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x7ff412` | **CALL** | `` | `(ram, 0x808820, 8), (stack, 0xffffffffffffffd0, 4)` | Direct function call |
| 315 | `0x7ff412` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7ff412` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7ff412` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7ff412` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x7ff41a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7ff41a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7ff41a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7ff41a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x7ff421` | **CBRANCH** | `` | `(ram, 0x7ff42c, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7ff424` | **CALL** | `` | `(ram, 0x7faff0, 8), (stack, 0x8, 4)` | Direct function call |
| 325 | `0x7ff424` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7ff424` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7ff424` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7ff424` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x7ff42c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 330 | `0x7ff42c` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7ff42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7ff42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7ff42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x7ff430` | **CBRANCH** | `` | `(ram, 0x7ff43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7ff433` | **CALL** | `` | `(ram, 0x7faec0, 8), (stack, 0x8, 4)` | Direct function call |
| 336 | `0x7ff433` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7ff433` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7ff433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7ff433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x7ff43b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 341 | `0x7ff43b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x7ff443` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 343 | `0x7ff443` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |