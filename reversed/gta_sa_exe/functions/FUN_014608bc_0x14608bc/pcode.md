# P-code Listing: `FUN_014608bc`

> **Function:** `FUN_014608bc` | **Entry:** `0x14608bc` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146458c` | `0x146458c` | — | [method.md](../FUN_0146458c_0x146458c/method.md) | No |
| `operator_new` | `0x1467b7c` | — | [method.md](../operator_new_0x1467b7c/method.md) | No |
| `FUN_01460cec` | `0x1460cec` | — | [method.md](../FUN_01460cec_0x1460cec/method.md) | No |
| `FUN_014638bc` | `0x14638bc` | — | [method.md](../FUN_014638bc_0x14638bc/method.md) | No |
| `FUN_014609fc` | `0x14609fc` | — | [method.md](../FUN_014609fc_0x14609fc/method.md) | No |
| `FUN_01460e3c` | `0x1460e3c` | — | [method.md](../FUN_01460e3c_0x1460e3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14608bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14608c1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41cab1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14608cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14608cc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14608e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146458c, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x14608e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008d, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14608e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14608e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14608e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14608e3` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14608eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14608ed` | **CBRANCH** | `` | `(ram, 0x1460938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14608f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467b7c, 8), (const, 0x1b8, 4)` | Direct function call |
| 13 | `0x14608f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14608f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14608f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14608f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14608ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1460906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146090a` | **CBRANCH** | `` | `(ram, 0x1460919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146090f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1460cec, 8)` | Direct function call |
| 21 | `0x146090f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x146090f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146090f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146090f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1460917` | **BRANCH** | `` | `(ram, 0x1460920, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1460919` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1460920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1460920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1460930` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1460933` | **BRANCH** | `` | `(ram, 0x14609e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x146093c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14638bc, 8)` | Direct function call |
| 32 | `0x146093c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146093c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146093c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146093c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1460941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x146094c` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x146094c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1460959` | **BOOL_AND** | `(unique, 0x10000084, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 40 | `0x146095b` | **CBRANCH** | `` | `(ram, 0x14609a3, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1460962` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467b7c, 8), (const, 0x138, 4)` | Direct function call |
| 42 | `0x1460962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1460962` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1460962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1460962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x146096d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1460974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x1460978` | **CBRANCH** | `` | `(ram, 0x1460987, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146097d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14609fc, 8)` | Direct function call |
| 50 | `0x146097d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146097d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146097d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146097d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1460985` | **BRANCH** | `` | `(ram, 0x146098e, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x1460987` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x146098e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146098e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x146099e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x14609a1` | **BRANCH** | `` | `(ram, 0x14609e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x14609a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467b7c, 8), (const, 0x134, 4)` | Direct function call |
| 61 | `0x14609a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14609a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14609a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14609a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14609b3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14609ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14609be` | **CBRANCH** | `` | `(ram, 0x14609cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14609c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1460e3c, 8)` | Direct function call |
| 69 | `0x14609c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14609c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14609c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14609c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x14609cb` | **BRANCH** | `` | `(ram, 0x14609d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x14609cd` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x14609d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14609d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x14609e4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14609e7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 79 | `0x14609e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14609e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x14609ed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14609f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x14609f7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |