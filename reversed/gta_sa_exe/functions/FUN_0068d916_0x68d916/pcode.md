# P-code Listing: `FUN_0068d916`

> **Function:** `FUN_0068d916` | **Entry:** `0x68d916` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_01562470` | `0x48df30` | — | [method.md](../thunk_FUN_01562470_0x48df30/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_0068b990` | `0x68b990` | — | [method.md](../FUN_0068b990_0x68b990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68d916` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68d918` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84701c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x68d91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x68d91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x68d91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x68d91d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x68d92e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x68d934` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Signed integer less-than (<) |
| 8 | `0x68d934` | **CBRANCH** | `` | `(ram, 0x68da42, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x68d934` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x68d93a` | **CBRANCH** | `` | `(ram, 0x68d9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x68d940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x68d946` | **CBRANCH** | `` | `(ram, 0x68d98b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x68d948` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x68d94e` | **CBRANCH** | `` | `(ram, 0x68da54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x68d956` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 16 | `0x68d956` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e2, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x68d956` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000102, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x68d956` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x68d956` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x68d956` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x68d962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x68d964` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x68d96c` | **CBRANCH** | `` | `(ram, 0x68da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x68d974` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48df30, 8)` | Direct function call |
| 25 | `0x68d974` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x68d974` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x68d974` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x68d974` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x68d97d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x68d988` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x68d988` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x68d98d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 33 | `0x68d98d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000de, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x68d98d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000102, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x68d98d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x68d98d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x68d98d` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x68d999` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x68d99b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x68d9a3` | **CBRANCH** | `` | `(ram, 0x68da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x68d9b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 42 | `0x68d9b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x68d9b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x68d9b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x68d9b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x68d9bf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x68d9ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x68d9ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x68d9cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 50 | `0x68d9cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000da, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x68d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000102, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x68d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x68d9cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x68d9cf` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x68d9db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x68d9dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x68d9e5` | **CBRANCH** | `` | `(ram, 0x68da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x68d9eb` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 59 | `0x68d9eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x68d9eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x68d9f1` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 62 | `0x68d9f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x68d9f1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x68d9f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x68d9f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x68d9f5` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x68d9f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x68d9fc` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x68d9fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x68d9fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x68da03` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 72 | `0x68da03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x68da03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x68da0c` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x68da2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0xc350,...` | Direct function call |
| 76 | `0x68da2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x68da2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x68da2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x68da2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x68da34` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x68da3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x68da3f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x68da42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x44d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x68da48` | **CBRANCH** | `` | `(ram, 0x68da66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x68da54` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x68da54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000102, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x68da58` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x68da63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x68da63` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x68da66` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x68da66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x68da66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x68da69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x68da6b` | **CBRANCH** | `` | `(ram, 0x68da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x68da6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 96 | `0x68da6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x68da6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000102, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x68da6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x68da6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x68da7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x68da7d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x68da85` | **CBRANCH** | `` | `(ram, 0x68da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x68da87` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x68da87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x68da87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x68da8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68b990, 8), (unique, 0x17200, 4)` | Direct function call |
| 107 | `0x68da8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x68da8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x68da8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x68da96` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x68daa1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x68daa1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |