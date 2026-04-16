# P-code Listing: `FUN_01155b5e`

> **Function:** `FUN_01155b5e` | **Entry:** `0x1155b5e` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01154320` | `0x1154320` | — | [method.md](../FUN_01154320_0x1154320/method.md) | No |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `FUN_01166ac4` | `0x1166ac4` | — | [method.md](../FUN_01166ac4_0x1166ac4/method.md) | No |
| `FUN_01166a8e` | `0x1166a8e` | — | [method.md](../FUN_01166a8e_0x1166a8e/method.md) | No |
| `FUN_01155c73` | `0x1155c73` | — | [method.md](../FUN_01155c73_0x1155c73/method.md) | No |
| `FUN_01155ca2` | `0x1155ca2` | — | [method.md](../FUN_01155ca2_0x1155ca2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155b6c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1155b73` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1155b84` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x141c76a, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x1155b84` | **CAST** | `(ram, 0x141c762, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1155b89` | **COPY** | `(ram, 0x141c76a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1155b8f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1155b9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x1155b9d` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1155b9d` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1155b9d` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1155b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1155b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1155b9d` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x14beb46, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1155ba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1155ba5` | **CBRANCH** | `` | `(ram, 0x1155c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1155bab` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1155bae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1155bb4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1155bc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 19 | `0x1155bc4` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1155bc4` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1155bc4` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1155bc4` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(unique, 0x6600, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1155bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1155bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1155bc4` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x14beae9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x1155bcd` | **CALL** | `` | `(ram, 0x1166ac4, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 27 | `0x1155bcd` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1155bcd` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1155bcd` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1155bcd` | **INDIRECT** | `(stack, 0xfffffffffffff7d8, 4)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1155bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1155bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1155bd2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1155bda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff7d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1155bdd` | **CBRANCH** | `` | `(ram, 0x1155c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1155bdf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1155bec` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x100000c8, 4), (unique, 0x...` | Direct function call |
| 38 | `0x1155bec` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1155bec` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1155bec` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1155bec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1155bec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1155bec` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x141c76a, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x1155bec` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x14beb87, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1155bf4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1155bfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 47 | `0x1155bfe` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1155bfe` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1155bfe` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1155bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1155bfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1155bfe` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x141c76a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x1155c03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x1155c06` | **CBRANCH** | `` | `(ram, 0x1155c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1155c0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155c73, 8)` | Direct function call |
| 56 | `0x1155c0d` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1155c0d` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1155c0d` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1155c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1155c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1155c12` | **COPY** | `(register, 0xc, 4)` | `(const, 0x316d6973, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1155c17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x1155c1a` | **CBRANCH** | `` | `(ram, 0x1155c4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1155c1c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 65 | `0x1155c1c` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x141c76a, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x1155c1c` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 67 | `0x1155c1c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1155c25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x1155c25` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1155c25` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(unique, 0x100000f4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1155c25` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1155c25` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1155c30` | **CALL** | `` | `(ram, 0x1155c73, 8)` | Direct function call |
| 74 | `0x1155c30` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1155c30` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1155c30` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1155c30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1155c30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1155c35` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 80 | `0x1155c35` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 81 | `0x1155c35` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x1155c3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x1155c3a` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1155c3a` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1155c3a` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1155c3c` | **CALL** | `` | `(ram, 0x1155ca2, 8)` | Direct function call |
| 87 | `0x1155c3c` | **INDIRECT** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1155c3c` | **MULTIEQUAL** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (ram, 0x141c762, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1155c3c` | **INDIRECT** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1155c3c` | **MULTIEQUAL** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (ram, 0x141c766, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1155c3c` | **INDIRECT** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1155c3c` | **MULTIEQUAL** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4), (ram, 0x141c76a, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1155c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1155c3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1155c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1155c3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1155c4c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 98 | `0x1155c4c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x100000c0, 4)` | Concatenate two values into a larger one |
| 99 | `0x1155c4c` | **COPY** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4)` | Direct copy/assignment of a value |
| 100 | `0x1155c4c` | **COPY** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4)` | Direct copy/assignment of a value |
| 101 | `0x1155c4c` | **COPY** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4)` | Direct copy/assignment of a value |
| 102 | `0x1155c4c` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x141c762, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x1155c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x316d6973, 4)` | Integer inequality comparison (!=) |
| 104 | `0x1155c4d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6800, 4), (unique, 0x6800,...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1155c4d` | **MULTIEQUAL** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4), (ram, 0x141c762, 4), (ram, 0x141c762...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1155c4d` | **MULTIEQUAL** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4), (ram, 0x141c766, 4), (ram, 0x141c766...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1155c4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1155c4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x1155c53` | **CBRANCH** | `` | `(ram, 0x1155c63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1155c55` | **PTRSUB** | `(ram, 0x141c766, 4)` | `(const, 0x0, 4), (const, 0x141c76a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x1155c5b` | **COPY** | `(ram, 0x141c76a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1155c61` | **BRANCH** | `` | `(ram, 0x1155c3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1155c63` | **COPY** | `(ram, 0x141c76a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x1155c72` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 115 | `0x1155c72` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Concatenate two values into a larger one |
| 116 | `0x1155c72` | **COPY** | `(ram, 0x141c762, 4)` | `(ram, 0x141c762, 4)` | Direct copy/assignment of a value |
| 117 | `0x1155c72` | **COPY** | `(ram, 0x141c766, 4)` | `(ram, 0x141c766, 4)` | Direct copy/assignment of a value |
| 118 | `0x1155c72` | **COPY** | `(ram, 0x141c76a, 4)` | `(ram, 0x141c76a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |