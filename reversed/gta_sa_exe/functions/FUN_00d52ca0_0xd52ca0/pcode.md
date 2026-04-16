# P-code Listing: `FUN_00d52ca0`

> **Function:** `FUN_00d52ca0` | **Entry:** `0xd52ca0` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FID_conflict:length_error` | `0xcc0f70` | — | [method.md](../FID_conflict_length_error_0xcc0f70/method.md) | No |
| `FUN_00d52d43` | `0xd52d43` | — | [method.md](../FUN_00d52d43_0xd52d43/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00d52ece` | `0xd52ece` | — | [method.md](../FUN_00d52ece_0xd52ece/method.md) | No |
| `?` | `0x1725879e` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd52ca0` | **CBRANCH** | `` | `(ram, 0xd52e31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd52ca0` | **COPY** | `(unique, 0x10000426, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2 | `0xd52ca0` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd52cae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xd52cb0` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b0610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xd52cbb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xd52cbe` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xd52cd2` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xd52cdf` | **PTRSUB** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4), (const, 0x15393b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xd52cf0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xd52cf5, 4)` | Direct copy/assignment of a value |
| 10 | `0xd52cf0` | **CALL** | `` | `(ram, 0xcc1420, 8)` | Direct function call |
| 11 | `0xd52cf0` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd52cf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000043a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd52cf0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd52cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd52cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd52cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xd52cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd52cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd52cf0` | **COPY** | `(unique, 0x1000043a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xd52cf5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xd52d01` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0xd52d1a` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xd52d1f, 4)` | Direct copy/assignment of a value |
| 23 | `0xd52d1a` | **CALL** | `` | `(ram, 0xcc0f70, 8)` | Direct function call |
| 24 | `0xd52d1a` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd52d1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd52d1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd52d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd52d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd52d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd52d1a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd52d1a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x7d00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0xd52d1f` | **PTRSUB** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4), (const, 0x154f4a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0xd52d29` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0xd52d36` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xd52d3b, 4)` | Direct copy/assignment of a value |
| 35 | `0xd52d36` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0xd52d43, 8)` | Direct function call |
| 36 | `0xd52d36` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd52d36` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xd52d36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xd52d36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xd52d36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xd52d36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xd52d36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xd52d36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xd52d36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7d00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xd52d36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xd52d36` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0xd52d36` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000041a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0xd52d36` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0xd52d36` | **INT_RIGHT** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000043e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 50 | `0xd52d36` | **CAST** | `(unique, 0x1000043e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0xd52d3e` | **COPY** | `(ram, 0x15240115, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0xd52d3e` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0xd52d43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 54 | `0xd52d43` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x34, 4)` | Integer addition |
| 55 | `0xd52d43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0xd52d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 57 | `0xd52d4a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0xd52d4a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0xd52d4a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0xd52d4a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0xd52d4a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0xd52d4a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0xd52d4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 64 | `0xd52d4d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffce, 4)` | Integer addition |
| 65 | `0xd52d4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 66 | `0xd52d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 67 | `0xd52d54` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0xd52d54` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0xd52d54` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0xd52d54` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0xd52d54` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0xd52d54` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0xd52d57` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 74 | `0xd52d57` | **LOAD** | `(unique, 0x10000446, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 75 | `0xd52d57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 76 | `0xd52d57` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 77 | `0xd52d57` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0xd52d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0xd52d5c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1adb, 4)` | Integer addition |
| | | | | | |
| 80 | `0xd52d62` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 81 | `0xd52d62` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 82 | `0xd52d62` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 83 | `0xd52d62` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 84 | `0xd52d65` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xf90004c...` | Store value to memory address |
| | | | | | |
| 85 | `0xd52d69` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 86 | `0xd52d69` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 87 | `0xd52d69` | **COPY** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1)` | Direct copy/assignment of a value |
| 88 | `0xd52d69` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000426, 4), (unique, 0x1000042a, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000042e, 4), (unique, 0x10000432, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0xd52e31` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0xd52e31` | **MULTIEQUAL** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (ram, 0x15240115, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0xd52e31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0xd52e39` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0xd52e3b` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b0610, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0xd52e46` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0xd52e49` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0xd52e5a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 103 | `0xd52e5a` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0xa300, 4), (unique, 0x1000045a, 4)` | Integer addition |
| 104 | `0xd52e5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 105 | `0xd52e5a` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xd52e5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xd52e5a` | **CAST** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 108 | `0xd52e5a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0xd52e5c` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x1092433, 4)` | Integer addition |
| 110 | `0xd52e5c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0xd52e5c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 112 | `0xd52e5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 113 | `0xd52e5c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0xd52e5c` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xd52e5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xd52e5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0xd52e5d` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0xd52e62` | **LOAD** | `(unique, 0x10000422, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 119 | `0xd52e62` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 120 | `0xd52e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000466, 4), (unique, 0xa1...` | Store value to memory address |
| 121 | `0xd52e62` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xd52e62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xd52e62` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x10000422, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0xd52e62` | **COPY** | `(unique, 0x1000042a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 125 | `0xd52e62` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 126 | `0xd52e62` | **CAST** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0xd52e7b` | **CALL** | `` | `(ram, 0xcc1420, 8)` | Direct function call |
| 128 | `0xd52e7b` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xd52e7b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xd52e7b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xd52e7b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xd52e7b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xd52e7b` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xd52e7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000436, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xd52e7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xd52e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xd52e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd52e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xd52e7b` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0xd52e80` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0xd52ea5` | **CALL** | `` | `(ram, 0xcc0f70, 8)` | Direct function call |
| 142 | `0xd52ea5` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xd52ea5` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xd52ea5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xd52ea5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xd52ea5` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xd52ea5` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xd52ea5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xd52ea5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xd52ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xd52ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xd52ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0xd52ec1` | **CALL** | `(unique, 0x1000044a, 4)` | `(ram, 0xd52ece, 8)` | Direct function call |
| 154 | `0xd52ec1` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xd52ec1` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xd52ec1` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xd52ec1` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xd52ec1` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xd52ec1` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xd52ec1` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xd52ec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xd52ec1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xd52ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xd52ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xd52ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xd52ec1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0xd52ec6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0xd52ec6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0xd52ec6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 170 | `0xd52ec6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 171 | `0xd52ec6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 172 | `0xd52ec7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0xd52ec7` | **INT_EQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0xd52ec7` | **CBRANCH** | `` | `(ram, 0xd52e59, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0xd52ec9` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0xd52ec9` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x1000044e, 4), (unique, 0x10000414, 4)` | Integer addition |
| 177 | `0xd52ec9` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x48100, 4), (const, 0x70aee001, 4)` | Integer addition |
| 178 | `0xd52ec9` | **CAST** | `(unique, 0x1000044e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 179 | `0xd52ec9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0xd52ee2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 181 | `0xd52ee2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 182 | `0xd52eea` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 183 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0xd52eea` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 185 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0xd52eea` | **INT_OR** | `(unique, 0x100003c7, 2)` | `(unique, 0x100003d4, 2), (unique, 0x100003d6, 2)` | Bitwise OR |
| 187 | `0xd52eea` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0xd52eea` | **INT_OR** | `(unique, 0x100003c3, 2)` | `(unique, 0x100003c7, 2), (unique, 0x100003d2, 2)` | Bitwise OR |
| 190 | `0xd52eea` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0xd52eea` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0xd52eea` | **INT_OR** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100003c3, 2), (unique, 0x100003d0, 2)` | Bitwise OR |
| 193 | `0xd52eea` | **INT_MULT** | `(unique, 0x100003d0, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 194 | `0xd52eea` | **INT_MULT** | `(unique, 0x100003d2, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 195 | `0xd52eea` | **INT_MULT** | `(unique, 0x100003d4, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 196 | `0xd52eea` | **INT_MULT** | `(unique, 0x100003d6, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 197 | `0xd52efc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xd52f01, 4)` | Direct copy/assignment of a value |
| 198 | `0xd52efc` | **CALL** | `` | `(ram, 0x1725879e, 8)` | Direct function call |
| 199 | `0xd52efc` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xd52efc` | **INDIRECT** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xd52efc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xd52efc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xd52efc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xd52efc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xd52efc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0xd52f00` | **PIECE** | `(unique, 0x10000456, 4)` | `(stack, 0xfffffffffffffff2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| 207 | `0xd52f00` | **CAST** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0xd52f22` | **COPY** | `(unique, 0x10000123, 2)` | `(const, 0x36, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0xd52f3d` | **MULTIEQUAL** | `(unique, 0x1000011f, 2)` | `(unique, 0x10000123, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0xd52f4e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x1000011f, 2), (const, 0xffff, 2)` | Integer addition |
| 211 | `0xd52f4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0xd52f53` | **CBRANCH** | `` | `(ram, 0xd52f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0xd52f64` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 214 | `0xd52f64` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 215 | `0xd52f6b` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 216 | `0xd52f6b` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Concatenate two values into a larger one |
| 217 | `0xd52f6b` | **COPY** | `(ram, 0x15240115, 1)` | `(ram, 0x15240115, 1)` | Direct copy/assignment of a value |
| 218 | `0xd52f6b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |