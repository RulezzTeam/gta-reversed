_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a7090`

> **Function:** `FUN_006a7090` | **Entry:** `0x6a7090` | **Total ops:** 1082

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c22c0` | `0x6c22c0` | — | [method.md](../FUN_006c22c0_0x6c22c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006a6140` | `0x6a6140` | — | [method.md](../FUN_006a6140_0x6a6140/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004b10c0` | `0x4b10c0` | — | [method.md](../FUN_004b10c0_0x4b10c0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1170` | `0x4b1170` | — | [method.md](../FUN_004b1170_0x4b1170/method.md) | No |
| `FUN_004aa730` | `0x4aa730` | — | [method.md](../FUN_004aa730_0x4aa730/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_006d1340` | `0x6d1340` | — | [method.md](../FUN_006d1340_0x6d1340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float | float | — |
| char | char | — |
| byte | byte | — |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7090` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a7092` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847fb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a709d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a709d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6a70b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c22c0, 8)` | Direct function call |
| 5 | `0x6a70b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6a70b3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6a70b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003ff, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a70b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a70b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a70b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6a70b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6a70b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6a70b3` | **COPY** | `(unique, 0x100003ff, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6a70b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6a70b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6a70be` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0x1000040f, 4)` | Floating-point less-than-or-equal |
| 27 | `0x6a70be` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6a70cd` | **CBRANCH** | `` | `(ram, 0x6a75e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6a70d3` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x10000413, 4), (const, 0x36, 4)` | Integer addition |
| 30 | `0x6a70d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6a70d3` | **CAST** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x6a70d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a70d6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x6a70d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x6a70da` | **CBRANCH** | `` | `(ram, 0x6a75e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6a70e0` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (const, 0x42b, 4)` | Integer addition |
| 37 | `0x6a70e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6a70e0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 39 | `0x6a70e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x6a70e0` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x6a70e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6a70e7` | **CBRANCH** | `` | `(ram, 0x6a75e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6a70ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x6a70ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6a70f3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6a70f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6a70f7` | **CBRANCH** | `` | `(ram, 0x6a710e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6a70f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6a70f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6a70ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x6a7102` | **CBRANCH** | `` | `(ram, 0x6a710e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6a7104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x6a7107` | **CBRANCH** | `` | `(ram, 0x6a710e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6a7109` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6a710e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6a710e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6a710e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6a7114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6a7117` | **CBRANCH** | `` | `(ram, 0x6a71cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6a711d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x6a7120` | **CBRANCH** | `` | `(ram, 0x6a71cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6a7138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x6a7138` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a7138` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6a7138` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6a7138` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a7138` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6a7138` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a7138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a7138` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x6a713d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 82 | `0x6a7143` | **INT2FLOAT** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x6a7147` | **CBRANCH** | `` | `(ram, 0x6a714f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6a7149` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000e6, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x6a714f` | **LOAD** | `(unique, 0x100004d1, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6a714f` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6a714f` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 88 | `0x6a714f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6a714f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6a7155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 91 | `0x6a7155` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a7155` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6a7155` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a7155` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6a7155` | **CAST** | `(unique, 0x100004d5, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6a7163` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 97 | `0x6a7166` | **CBRANCH** | `` | `(ram, 0x6a71f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6a716c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x6a716c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6a716c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6a716c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6a716c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x6a716e` | **CBRANCH** | `` | `(ram, 0x6a758d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6a7174` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004dd, 4), (const, 0x22, 4)` | Integer addition |
| 119 | `0x6a7174` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x6a7174` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x6a7174` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6a7174` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6a7174` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6a7174` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6a7174` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6a7174` | **CAST** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 138 | `0x6a7174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6a7178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x6a7178` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a7178` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000035f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x6a717f` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 143 | `0x6a717f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6a717f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6a7182` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 146 | `0x6a7182` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6a7185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x6a718b` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 149 | `0x6a718b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6a718b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6a7192` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 152 | `0x6a7192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6a7192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6a7199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6a7199` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x6a719c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x6a719e` | **CBRANCH** | `` | `(ram, 0x6a7548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6a71a4` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x6a71a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x6a71a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6a71a7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 162 | `0x6a71aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x6a71ac` | **CBRANCH** | `` | `(ram, 0x6a7548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6a71b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x6a71b5` | **CBRANCH** | `` | `(ram, 0x6a7526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6a71be` | **PTRSUB** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x6a71c3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x85aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x6a71c8` | **BRANCH** | `` | `(ram, 0x6a7538, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x6a71cd` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x10000423, 4), (const, 0x981, 4)` | Integer addition |
| 170 | `0x6a71cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6a71cd` | **CAST** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 172 | `0x6a71cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6a71d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x6a71d5` | **CBRANCH** | `` | `(ram, 0x6a71eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x6a71d9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6a6140, 8)` | Direct function call |
| 176 | `0x6a71d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6a71d9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6a71d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a71d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a71d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a71d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a71d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6a71d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x6a71de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x6a71e3` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 196 | `0x6a71e5` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x1000042b, 4), (const, 0x981, 4)` | Integer addition |
| 197 | `0x6a71e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 198 | `0x6a71e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a71e5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a71e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a71e5` | **CAST** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 202 | `0x6a71e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6a71eb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6a71eb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6a71eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6a71eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x6a71ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x6a71f1` | **CBRANCH** | `` | `(ram, 0x6a720b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6a71f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x6a71f3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6a71f3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6a71f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6a71f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6a71f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x6a71f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x6a7200` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 245 | `0x6a7200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x6a7200` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 247 | `0x6a7200` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6a7200` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6a7200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a7200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6a7200` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6a7200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a7200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a7200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a7200` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6a7206` | **BRANCH** | `` | `(ram, 0x6a716c, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x6a720b` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x10000433, 4), (const, 0x22, 4)` | Integer addition |
| 268 | `0x6a720b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6a720b` | **CAST** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 270 | `0x6a720b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6a720f` | **COPY** | `(unique, 0x1000033d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6a7211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x6a7215` | **CBRANCH** | `` | `(ram, 0x6a722f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6a7217` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x6a721b` | **CBRANCH** | `` | `(ram, 0x6a722f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x6a721d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x6a7221` | **CBRANCH** | `` | `(ram, 0x6a722f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6a7223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x6a7227` | **CBRANCH** | `` | `(ram, 0x6a722f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6a7229` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x6a722d` | **CBRANCH** | `` | `(ram, 0x6a7231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6a722f` | **COPY** | `(unique, 0x1000033c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x6a7231` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x1000043b, 4), (const, 0x981, 4)` | Integer addition |
| 284 | `0x6a7231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x6a7231` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 286 | `0x6a7231` | **MULTIEQUAL** | `(unique, 0x10000339, 1)` | `(unique, 0x1000033d, 1), (unique, 0x1000033c, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6a7231` | **CAST** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 288 | `0x6a7231` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x6a7238` | **CBRANCH** | `` | `(ram, 0x6a726f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6a723c` | **CBRANCH** | `` | `(ram, 0x6a726f, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6a7250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 292 | `0x6a7250` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a7250` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a7250` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6a7250` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6a7250` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6a7250` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6a7250` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6a7250` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x6a7255` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 311 | `0x6a725b` | **INT2FLOAT** | `(unique, 0x10000151, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 312 | `0x6a725f` | **CBRANCH** | `` | `(ram, 0x6a7267, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x6a7261` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000151, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 314 | `0x6a7267` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6a7267` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x6a726d` | **BRANCH** | `` | `(ram, 0x6a7298, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x6a7281` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 318 | `0x6a7281` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6a7281` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6a7281` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a7281` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6a7281` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6a7281` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6a7281` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a7281` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x6a7286` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 337 | `0x6a728c` | **INT2FLOAT** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 338 | `0x6a7290` | **CBRANCH** | `` | `(ram, 0x6a7298, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x6a7292` | **FLOAT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x10000149, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x6a7298` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x6a7298` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000149, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6a7298` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000443, 4)` | Floating-point addition |
| 343 | `0x6a7298` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6a7298` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6a7298` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6a7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6a7298` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x6a7298` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x6a729e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 364 | `0x6a729e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6a729e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6a729e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6a729e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6a729e` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6a72a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x6a72a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x6a72b2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x459c4000, 4), (unique, 0x1000044b, 4)` | Floating-point less-than |
| 372 | `0x6a72b2` | **CAST** | `(unique, 0x1000044b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6a72b5` | **CBRANCH** | `` | `(ram, 0x6a743a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6a72d9` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 375 | `0x6a72d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6a72d9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6a72d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6a72d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6a72d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6a72d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6a72d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6a72d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x6a72e0` | **CBRANCH** | `` | `(ram, 0x6a731f, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x6a72e2` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (const, 0x36, 4)` | Integer addition |
| 395 | `0x6a72e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x6a72e2` | **CAST** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 397 | `0x6a72e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6a72e5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 399 | `0x6a72e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x6a72eb` | **CBRANCH** | `` | `(ram, 0x6a7307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x6a72ed` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x6a72f5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x6a72fd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x6a7305` | **BRANCH** | `` | `(ram, 0x6a731f, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x6a7307` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x6a730f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x6a7317` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x6a731f` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1, 1)` | Bitwise AND |
| 409 | `0x6a731f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 410 | `0x6a731f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x6a731f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x6a731f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x6a7326` | **CBRANCH** | `` | `(ram, 0x6a744d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x6a732c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x6a732c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x6a732f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x6a7331` | **CBRANCH** | `` | `(ram, 0x6a7338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6a7333` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 419 | `0x6a7333` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x6a7336` | **BRANCH** | `` | `(ram, 0x6a733b, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x6a7338` | **PTRADD** | `(unique, 0x1000045b, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6a7338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x6a733b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x6a733d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 425 | `0x6a7343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x6a7343` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x6a734a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x6a734a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x6a7351` | **CBRANCH** | `` | `(ram, 0x6a73a4, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x6a735d` | **CALL** | `(unique, 0x1000048b, 10)` | `(ram, 0x41bd90, 8), (const, 0xbf000000, 4), (const, 0x3f0...` | Direct function call |
| 431 | `0x6a735d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6a735d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6a735d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6a735d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6a735d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6a735d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6a735d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6a735d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6a735d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000048b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6a7362` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 448 | `0x6a7370` | **CALL** | `(unique, 0x10000495, 10)` | `(ram, 0x41bd90, 8), (const, 0xbf000000, 4), (const, 0x3f0...` | Direct function call |
| 449 | `0x6a7370` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6a7370` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6a7370` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6a7370` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6a7370` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6a7370` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6a7370` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6a7370` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6a7370` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000495, 10)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x6a7375` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 467 | `0x6a7380` | **CALL** | `(unique, 0x1000049f, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3ecccccd, 4)` | Direct function call |
| 468 | `0x6a7380` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6a7380` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a7380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6a7380` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6a7380` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6a7380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6a7380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6a7380` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6a7380` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000049f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6a7385` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 487 | `0x6a7393` | **CALL** | `(unique, 0x100004a9, 10)` | `(ram, 0x41bd90, 8), (const, 0xbf333333, 4), (const, 0x3f3...` | Direct function call |
| 488 | `0x6a7393` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6a7393` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6a7393` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6a7393` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6a7393` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6a7393` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a7393` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a7393` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a7393` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x6a7398` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x6a739d` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x6a73a2` | **BRANCH** | `` | `(ram, 0x6a73f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x6a73ae` | **CALL** | `(unique, 0x10000463, 10)` | `(ram, 0x41bd90, 8), (const, 0xbfc00000, 4), (const, 0x3fc...` | Direct function call |
| 511 | `0x6a73ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6a73ae` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6a73ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a73ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a73ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a73ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a73ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6a73ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6a73ae` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000463, 10)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x6a73b3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 528 | `0x6a73c1` | **CALL** | `(unique, 0x1000046d, 10)` | `(ram, 0x41bd90, 8), (const, 0xbfc00000, 4), (const, 0x3fc...` | Direct function call |
| 529 | `0x6a73c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6a73c1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6a73c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6a73c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6a73c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6a73c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6a73c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6a73c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6a73c1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000046d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x6a73c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 547 | `0x6a73d1` | **CALL** | `(unique, 0x10000477, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 548 | `0x6a73d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6a73d1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6a73d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6a73d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6a73d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a73d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6a73d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6a73d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6a73d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000477, 10)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x6a73d6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 567 | `0x6a73e4` | **CALL** | `(unique, 0x10000481, 10)` | `(ram, 0x41bd90, 8), (const, 0xc0000000, 4), (const, 0x400...` | Direct function call |
| 568 | `0x6a73e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6a73e4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6a73e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6a73e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6a73e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6a73e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6a73e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6a73e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6a73e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000481, 10)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x6a73e9` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x6a73ee` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x6a73f3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 590 | `0x6a73f3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 591 | `0x6a73f3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6a73f3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6a73f3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6a73f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6a73f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 612 | `0x6a73f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 613 | `0x6a73fb` | **CALL** | `(unique, 0x100004b3, 10)` | `(ram, 0x41bd90, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 614 | `0x6a73fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6a73fb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6a73fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6a73fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6a73fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6a73fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6a73fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6a73fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6a73fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6a7400` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 634 | `0x6a7400` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 635 | `0x6a7413` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 636 | `0x6a741c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 637 | `0x6a7423` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x6a742e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 639 | `0x6a7433` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 640 | `0x6a7433` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6a7433` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6a7433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0xa900, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6a7433` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6a7433` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6a7433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6a7433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6a7433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x6a7438` | **BRANCH** | `` | `(ram, 0x6a744d, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x6a743a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x6a743a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x6a7440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 662 | `0x6a7447` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 663 | `0x6a7447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 664 | `0x6a7447` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 665 | `0x6a7447` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6a7447` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6a7447` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6a7447` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6a7447` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6a7447` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6a7447` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6a7447` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6a7447` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x6a744d` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x100004bd, 4), (const, 0x36, 4)` | Integer addition |
| 685 | `0x6a744d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x6a744d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6a744d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6a744d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6a744d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6a744d` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 705 | `0x6a744d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6a7450` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 707 | `0x6a7453` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 708 | `0x6a7453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 709 | `0x6a7455` | **CBRANCH** | `` | `(ram, 0x6a74f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x6a745b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 711 | `0x6a745d` | **CBRANCH** | `` | `(ram, 0x6a74f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x6a7463` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4), (const, 0x22, 4)` | Integer addition |
| 713 | `0x6a7463` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x6a7463` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 715 | `0x6a7463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x6a7467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 717 | `0x6a746b` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x6a7471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 719 | `0x6a7475` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x6a747b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x6a747f` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x6a7485` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 723 | `0x6a7489` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x6a748f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x6a7493` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x6a74a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0xfa, 4)` | Direct function call |
| 727 | `0x6a74a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6a74a0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6a74a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6a74a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6a74a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6a74a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6a74a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6a74a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x6a74ab` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 746 | `0x6a74ab` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x6a74ea` | **CALL** | `` | `(ram, 0x736a50, 8)` | Direct function call |
| 748 | `0x6a74ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6a74ea` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6a74ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6a74ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6a74ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)