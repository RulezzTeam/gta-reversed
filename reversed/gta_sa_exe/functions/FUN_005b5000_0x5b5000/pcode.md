# P-code Listing: `FUN_005b5000`

> **Function:** `FUN_005b5000` | **Entry:** `0x5b5000` | **Total ops:** 245

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `thunk_FUN_0156a260` | `0x410820` | — | [method.md](../thunk_FUN_0156a260_0x410820/method.md) | No |
| `FUN_0040fc30` | `0x40fc30` | — | [method.md](../FUN_0040fc30_0x40fc30/method.md) | No |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_00537ce0` | `0x537ce0` | — | [method.md](../FUN_00537ce0_0x537ce0/method.md) | No |
| `FUN_00537ee0` | `0x537ee0` | — | [method.md](../FUN_00537ee0_0x537ee0/method.md) | No |
| `FUN_00537580` | `0x537580` | — | [method.md](../FUN_00537580_0x537580/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_005b2c20` | `0x5b2c20` | — | [method.md](../FUN_005b2c20_0x5b2c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b5000` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b5002` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d51b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b500d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b5023` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b502b` | **INT_LESS** | `(unique, 0x10000163, 1)` | `(unique, 0x10000178, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5b502b` | **CBRANCH** | `` | `(ram, 0x5b51c2, 1), (unique, 0x10000163, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x100001a5, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x100001a9, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b502b` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b502b` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x5b502b` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x100001a1, 4)` | Direct copy/assignment of a value |
| 16 | `0x5b502b` | **COPY** | `(unique, 0x100001a5, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 17 | `0x5b502b` | **COPY** | `(unique, 0x100001a9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5b5035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x5b5038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5b5038` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5b503b` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000180, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5b5041` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5b504a` | **CBRANCH** | `` | `(ram, 0x5b5072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5b504c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x334c4f43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5b5051` | **CBRANCH** | `` | `(ram, 0x5b5068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b5053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c4c4f43, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5b5058` | **CBRANCH** | `` | `(ram, 0x5b51c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5b505e` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5b5066` | **BRANCH** | `` | `(ram, 0x5b507a, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5b5068` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b5070` | **BRANCH** | `` | `(ram, 0x5b507a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x5b5072` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5b507a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5b507c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5b5081` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b5081` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 37 | `0x5b5081` | **COPY** | `(unique, 0x10000191, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5b5085` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5b5085` | **CBRANCH** | `` | `(ram, 0x5b5087, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5b5085` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x5b5085` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x5b5085` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x5b5085` | **BRANCH** | `` | `(ram, 0x5b5085, 1)` | Unconditional jump to target address |
| 44 | `0x5b5085` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b5085` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b5085` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b5085` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b5085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000016c, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b5085` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b5085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000168, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5b5085` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b5085` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000164, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5b5085` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5b5085` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5b5085` | **COPY** | `(unique, 0x1000018d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 56 | `0x5b5085` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5b5087` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (const, 0x1e, 4)` | Integer addition |
| 58 | `0x5b5087` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 59 | `0x5b5087` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5b508a` | **LOAD** | `(unique, 0x10000185, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 61 | `0x5b508a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b5, 4), (unique, 0x13...` | Store value to memory address |
| 62 | `0x5b508a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b508a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b508a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b508a` | **SUBPIECE** | `(unique, 0x13b00, 2)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x5b508a` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5b508c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 68 | `0x5b508c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x5b5090` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000180, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5b509f` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Unsigned integer less-than (<) |
| 71 | `0x5b509f` | **CBRANCH** | `` | `(ram, 0x5b50ac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5b50a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 73 | `0x5b50a1` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b50a1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5b50ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000170, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5b50b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x5b50b2` | **CBRANCH** | `` | `(ram, 0x5b50c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5b50b4` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x5b50b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5b50b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5b50b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5b50bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 83 | `0x5b50bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015f, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b50bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b50bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000017c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b50bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b50bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b50bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b50bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5b50c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x5b50c6` | **CBRANCH** | `` | `(ram, 0x5b50e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5b50c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000015f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000017c, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b50c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5b50c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5b50cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x5b50d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 102 | `0x5b50d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b50d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b50d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b50d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b50d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b50d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b50d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5b50e0` | **BRANCH** | `` | `(ram, 0x5b50e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x5b50e6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x5b50e6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5b50e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x5b50e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x5b50ea` | **CBRANCH** | `` | `(ram, 0x5b51a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5b50fb` | **CALL** | `` | `(ram, 0x410820, 8), (stack, 0xc, 1), (stack, 0xffffffffff...` | Direct function call |
| 122 | `0x5b50fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b50fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b50fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b50fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b50fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b50fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b50fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x5b5100` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12, 4)` | Integer addition |
| 130 | `0x5b5100` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5b5100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5b5109` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 133 | `0x5b510c` | **CBRANCH** | `` | `(ram, 0x5b51a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5b5114` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc30, 8), (const, 0x30, 4)` | Direct function call |
| 135 | `0x5b5114` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b5114` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b5114` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b5114` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b5114` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b5114` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b5114` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5b5120` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x5b5122` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5b5126` | **CBRANCH** | `` | `(ram, 0x5b5131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x5b512a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fb60, 8)` | Direct function call |
| 146 | `0x5b512a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b512a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b512a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b512a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b512a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b512a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b512a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5b5131` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5b5131` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5b5131` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5b5131` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5b5131` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5b5131` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5b5131` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5b5135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x5b5138` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5b5140` | **CBRANCH** | `` | `(ram, 0x5b517a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x5b5142` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x5b5143` | **CBRANCH** | `` | `(ram, 0x5b5161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x5b5145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x5b5146` | **CBRANCH** | `` | `(ram, 0x5b5189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5b514c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x5b5152` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 169 | `0x5b5157` | **CALL** | `` | `(ram, 0x537ce0, 8), (register, 0x14, 4), (register, 0x4, ...` | Direct function call |
| 170 | `0x5b5157` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b5157` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b5157` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b5157` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b5157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b5157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b5157` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5b515f` | **BRANCH** | `` | `(ram, 0x5b5189, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x5b5165` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x5b516b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| | | | | | |
| 180 | `0x5b5170` | **CALL** | `` | `(ram, 0x537ee0, 8), (register, 0x14, 4), (register, 0x0, ...` | Direct function call |
| 181 | `0x5b5170` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b5170` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b5170` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b5170` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b5170` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b5170` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b5170` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x5b5178` | **BRANCH** | `` | `(ram, 0x5b5189, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x5b517a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x5b5181` | **CALL** | `` | `(ram, 0x537580, 8), (register, 0x14, 4), (register, 0x18,...` | Direct function call |
| 191 | `0x5b5181` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b5181` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b5181` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b5181` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b5181` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b5181` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b5181` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5b5189` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5b5189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x5b5192` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 206 | `0x5b5192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 207 | `0x5b5192` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b5192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5b5195` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| 210 | `0x5b5195` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b5195` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b5195` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b5195` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b5195` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b5195` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b5195` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x5b51a0` | **CALL** | `` | `(ram, 0x5b2c20, 8), (stack, 0xffffffffffffffcc, 4), (regi...` | Direct function call |
| 218 | `0x5b51a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b51a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b51a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b51a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b51a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b51a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b51a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x5b51a8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5b51a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5b51a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5b51a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5b51a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5b51a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x5b51b1` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xfffffff8, 4), (stack, 0xffffffffffffffd8, 4)` | Integer subtraction |
| | | | | | |
| 232 | `0x5b51b3` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000178, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 233 | `0x5b51b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 234 | `0x5b51b8` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x7100, 4), (unique, 0x100001c5, 4)` | Integer addition |
| 235 | `0x5b51b8` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 236 | `0x5b51b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5b51bc` | **COPY** | `(unique, 0x1000019d, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5b51c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 239 | `0x5b51c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x5b51cc` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5b51d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 242 | `0x5b51d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 243 | `0x5b51d6` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016c, 4)` | Direct copy/assignment of a value |
| 244 | `0x5b51d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |