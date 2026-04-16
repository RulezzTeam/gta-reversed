# P-code Listing: `FUN_0063d246`

> **Function:** `FUN_0063d246` | **Entry:** `0x63d246` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1950` | `0x6d1950` | — | [method.md](../FUN_006d1950_0x6d1950/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00646fe0` | `0x646fe0` | — | [method.md](../FUN_00646fe0_0x646fe0/method.md) | No |
| `FUN_00646810` | `0x646810` | — | [method.md](../FUN_00646810_0x646810/method.md) | No |
| `FUN_006470e0` | `0x6470e0` | — | [method.md](../FUN_006470e0_0x6470e0/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d246` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63d248` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8419dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63d24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x63d24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63d24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63d24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63d24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x63d25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x63d265` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x32d, 4)` | Signed integer less-than (<) |
| 9 | `0x63d265` | **CBRANCH** | `` | `(ram, 0x63d375, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x63d265` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x63d26b` | **CBRANCH** | `` | `(ram, 0x63d328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x63d271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x328, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x63d277` | **CBRANCH** | `` | `(ram, 0x63d2e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x63d279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x32b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x63d27c` | **CBRANCH** | `` | `(ram, 0x63d404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x63d282` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x63d282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x63d282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x63d289` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 20 | `0x63d289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x63d289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 22 | `0x63d289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x63d28f` | **CBRANCH** | `` | `(ram, 0x63d29a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x63d293` | **CALL** | `` | `(ram, 0x6d1950, 8), (const, 0x1, 4)` | Direct function call |
| 25 | `0x63d293` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000115, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x63d293` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x63d293` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x63d293` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x63d293` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x63d298` | **BRANCH** | `` | `(ram, 0x63d2a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x63d29b` | **CALL** | `` | `(ram, 0x6d1610, 8), (stack, 0x8, 4)` | Direct function call |
| 32 | `0x63d29b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000111, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x63d29b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x63d29b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x63d29b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x63d29b` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x63d2a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x63d2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x63d2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x63d2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x63d2a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 42 | `0x63d2a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x63d2a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x63d2a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x63d2a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x63d2ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x63d2b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x63d2b8` | **CBRANCH** | `` | `(ram, 0x63d402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x63d2be` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x63d2be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x63d2be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x63d2c1` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x63d2c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x63d2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x63d2c5` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 56 | `0x63d2c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x63d2c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x63d2cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646fe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 59 | `0x63d2cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x63d2cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x63d2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x63d2cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x63d2d5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x63d2e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x63d2e1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x63d2e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 67 | `0x63d2e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010d, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x63d2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x63d2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x63d2e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x63d2e6` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x63d2f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x63d2f4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x63d2fc` | **CBRANCH** | `` | `(ram, 0x63d402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x63d302` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 76 | `0x63d302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x63d302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x63d305` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x63d305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x63d305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x63d309` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x63d309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x63d309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x63d310` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x646810, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 85 | `0x63d310` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x63d310` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x63d310` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x63d310` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x63d319` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x63d325` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x63d325` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x63d330` | **CALL** | `` | `(ram, 0x6d1610, 8), (stack, 0x8, 4)` | Direct function call |
| 93 | `0x63d330` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000109, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x63d330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x63d330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x63d330` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x63d330` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x63d337` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 99 | `0x63d337` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x63d337` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x63d337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x63d337` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x63d343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x63d345` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x63d34d` | **CBRANCH** | `` | `(ram, 0x63d402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x63d353` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x63d353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x63d353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x63d356` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 110 | `0x63d356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x63d356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x63d35d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6470e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 113 | `0x63d35d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x63d35d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x63d35d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x63d35d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x63d366` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x63d372` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x63d372` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x63d375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x330, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x63d37b` | **CBRANCH** | `` | `(ram, 0x63d3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x63d37d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x63d383` | **CBRANCH** | `` | `(ram, 0x63d404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x63d389` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x63d38b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x63d38d` | **CBRANCH** | `` | `(ram, 0x63d404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x63d38f` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 128 | `0x63d38f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x63d38f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x63d395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x63d395` | **INT_AND** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x63d398` | **CBRANCH** | `` | `(ram, 0x63d404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x63d39a` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 134 | `0x63d39a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x63d39a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 136 | `0x63d39a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 137 | `0x63d39a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x63d3a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x63d3ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x63d3ae` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x63d3b5` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 142 | `0x63d3b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x63d3b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x63d3bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 145 | `0x63d3bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x63d3bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x63d3bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x63d3bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x63d3c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 150 | `0x63d3c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x63d3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x63d3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x63d3c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x63d3d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x63d3d4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x63d3dc` | **CBRANCH** | `` | `(ram, 0x63d402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x63d3de` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 158 | `0x63d3de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x63d3de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x63d3e4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x63d3ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 162 | `0x63d3ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x63d3ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x63d3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x63d3ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x63d3f3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x63d3ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x63d3ff` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x63d404` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x63d404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x63d409` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x63d414` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |