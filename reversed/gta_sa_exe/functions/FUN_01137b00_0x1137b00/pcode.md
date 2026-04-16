# P-code Listing: `FUN_01137b00`

> **Function:** `FUN_01137b00` | **Entry:** `0x1137b00` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155774a, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01137710` | `0x1137710` | — | [method.md](../FUN_01137710_0x1137710/method.md) | No |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `FUN_01135e70` | `0x1135e70` | — | [method.md](../FUN_01135e70_0x1135e70/method.md) | No |
| `FUN_01137070` | `0x1137070` | — | [method.md](../FUN_01137070_0x1137070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1137b08` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1137b0d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1137b12` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1137b19` | **CALLIND** | `` | `(ram, 0x155774a, 4), (unique, 0x6800, 4), (const, 0x100, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x1137b19` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1137b19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1137b2a` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 6 | `0x1137b2a` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1137b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1137b32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1137b36` | **CBRANCH** | `` | `(ram, 0x1137bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1137b40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137710, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 11 | `0x1137b40` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1137b40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1137b48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1137b4a` | **CBRANCH** | `` | `(ram, 0x1137bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1137b57` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x10000107, 4)` | Direct function call |
| 16 | `0x1137b57` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1137b57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1137b57` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x1543918, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1137b5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 20 | `0x1137b5e` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1137b5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1137b64` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1137b6b` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 24 | `0x1137b6b` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1137b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1137b76` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000133, 4), (const, 0x381, 4)` | Integer addition |
| 27 | `0x1137b76` | **CAST** | `(unique, 0x10000133, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1137b7d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1137b84` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 30 | `0x1137b84` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1137b84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1137b8f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000137, 4), (const, 0x7dd, 4)` | Integer addition |
| 33 | `0x1137b8f` | **CAST** | `(unique, 0x10000137, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1137b96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1137b9d` | **CALL** | `` | `(ram, 0x1135e70, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 36 | `0x1137b9d` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1137b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1137bb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137070, 8), (stack, 0x4, 1), (const, 0x0, 4), (s...` | Direct function call |
| 39 | `0x1137bb8` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1137bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1137bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1137bc2` | **CBRANCH** | `` | `(ram, 0x1137c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1137bcf` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000010b, 4)` | Direct function call |
| 44 | `0x1137bcf` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1137bcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1137bcf` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x1543928, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1137bd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 48 | `0x1137bd6` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1137bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1137bdc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x1137be3` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 52 | `0x1137be3` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1137be3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1137bee` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000012b, 4), (const, 0x381, 4)` | Integer addition |
| 55 | `0x1137bee` | **CAST** | `(unique, 0x1000012b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1137bf4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1137bfb` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 58 | `0x1137bfb` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1137bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1137c06` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000012f, 4), (const, 0x7dd, 4)` | Integer addition |
| 61 | `0x1137c06` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1137c0d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x1137c14` | **CALL** | `` | `(ram, 0x1135e70, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 64 | `0x1137c14` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1137c14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x1137c23` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1137c25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x1137c25` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 69 | `0x1137c25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x1137c25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1137c28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x1137c28` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 73 | `0x1137c28` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 74 | `0x1137c28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x1137c28` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 76 | `0x1137c28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |