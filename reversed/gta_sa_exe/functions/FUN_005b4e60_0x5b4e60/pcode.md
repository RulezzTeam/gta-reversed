# P-code Listing: `FUN_005b4e60`

> **Function:** `FUN_005b4e60` | **Entry:** `0x5b4e60` | **Total ops:** 196

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_0040fc30` | `0x40fc30` | — | [method.md](../FUN_0040fc30_0x40fc30/method.md) | No |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_00537ce0` | `0x537ce0` | — | [method.md](../FUN_00537ce0_0x537ce0/method.md) | No |
| `FUN_00537ee0` | `0x537ee0` | — | [method.md](../FUN_00537ee0_0x537ee0/method.md) | No |
| `FUN_00537580` | `0x537580` | — | [method.md](../FUN_00537580_0x537580/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4e66` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b4e68` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d4fb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b4e6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b4e6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b4e83` | **CALL** | `(unique, 0x1000019f, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x10000132, 4)` | Direct function call |
| 5 | `0x5b4e83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000193, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b4e83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b4e83` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b4e83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b4e83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b4e83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b4e83` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b4e83` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x5b4e83` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5b4e8a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5b4e92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 16 | `0x5b4e92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b4e92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b4e92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b4e92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b4e92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b4e92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5b4e9a` | **INT_NOTEQUAL** | `(unique, 0x10000166, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5b4e9c` | **CBRANCH** | `` | `(ram, 0x5b4fdf, 1), (unique, 0x10000166, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x1000016f, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x10000173, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b4e9c` | **MULTIEQUAL** | `(unique, 0x10000183, 4)` | `(unique, 0x10000197, 4), (unique, 0x1000019b, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b4e9c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b4e9c` | **COPY** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5b4eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016b, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5b4eb9` | **CBRANCH** | `` | `(ram, 0x5b4ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5b4ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016b, 4), (const, 0x334c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5b4ec0` | **CBRANCH** | `` | `(ram, 0x5b4ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5b4ec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016b, 4), (const, 0x4c4c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5b4ec7` | **CBRANCH** | `` | `(ram, 0x5b4ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b4ec9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b4ecb` | **BRANCH** | `` | `(ram, 0x5b4ed9, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5b4ecd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5b4ed2` | **BRANCH** | `` | `(ram, 0x5b4ed9, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5b4ed4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5b4ed9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000017f, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5b4edb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5b4ee1` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 48 | `0x5b4ee1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000167, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b4ee1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000016b, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b4ee1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000016f, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b4ee1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000173, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b4ee1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000177, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b4ee1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017b, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5b4eea` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 55 | `0x5b4ef4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 56 | `0x5b4ef4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b4ef4` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0xbc40d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5b4ef9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5b4f00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 65 | `0x5b4f00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b4f00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b4f00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b4f00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b4f00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b4f00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5b4f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x5b4f0c` | **CBRANCH** | `` | `(ram, 0x5b4fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5b4f0c` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5b4f12` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 75 | `0x5b4f12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5b4f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5b4f18` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 78 | `0x5b4f1b` | **CBRANCH** | `` | `(ram, 0x5b4fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5b4f21` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x5b4f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5b4f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5b4f24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5b4f26` | **CBRANCH** | `` | `(ram, 0x5b4f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5b4f2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc30, 8), (const, 0x30, 4)` | Direct function call |
| 85 | `0x5b4f2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b4f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b4f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b4f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b4f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b4f2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5b4f3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5b4f3c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5b4f44` | **CBRANCH** | `` | `(ram, 0x5b4f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5b4f48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fb60, 8)` | Direct function call |
| 95 | `0x5b4f48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b4f48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b4f48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b4f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b4f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b4f48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x5b4f4d` | **BRANCH** | `` | `(ram, 0x5b4f51, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5b4f4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5b4f51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5b4f51` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5b4f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b4f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5b4f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5b4f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x5b4f56` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5b4f5e` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 111 | `0x5b4f5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b4f5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b4f5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b4f5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b4f5e` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5b4f63` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000187, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5b4f63` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5b4f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5b4f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5b4f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5b4f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5b4f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x5b4f65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x5b4f68` | **CBRANCH** | `` | `(ram, 0x5b4faa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5b4f6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5b4f6b` | **CBRANCH** | `` | `(ram, 0x5b4f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5b4f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5b4f6e` | **CBRANCH** | `` | `(ram, 0x5b4fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5b4f74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x5b4f7a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5b4f83` | **CALL** | `` | `(ram, 0x537ce0, 8), (unique, 0x10000136, 4), (register, 0...` | Direct function call |
| 134 | `0x5b4f83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b4f83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b4f83` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b4f83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b4f83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b4f83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b4f83` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0xbc40d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5b4f8b` | **BRANCH** | `` | `(ram, 0x5b4fbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x5b4f91` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x5b4f97` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 144 | `0x5b4fa0` | **CALL** | `` | `(ram, 0x537ee0, 8), (unique, 0x1000013a, 4), (register, 0...` | Direct function call |
| 145 | `0x5b4fa0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b4fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b4fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b4fa0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b4fa0` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0xbc40d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x5b4fa8` | **BRANCH** | `` | `(ram, 0x5b4fbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x5b4faa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x5b4fb5` | **CALL** | `` | `(ram, 0x537580, 8), (unique, 0x1000013e, 4), (register, 0...` | Direct function call |
| 155 | `0x5b4fb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b4fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b4fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b4fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b4fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b4fb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b4fb5` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0xbc40d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5b4fbd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5b4fbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5b4fbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5b4fbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5b4fbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5b4fbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5b4fc1` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 169 | `0x5b4fc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 170 | `0x5b4fc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b4fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5b4fc4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5b4fc4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5b4fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5b4fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5b4fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b4fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5b4fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5b4fc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5b4fcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 181 | `0x5b4fcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b4fcc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b4fcc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x5b4fd6` | **COPY** | `(unique, 0x1000019b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5b4fe0` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 189 | `0x5b4fe0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000167, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000173, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000177, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017b, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x5b4fed` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5b4ff7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x5b4ff7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |