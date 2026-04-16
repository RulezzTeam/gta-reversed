# P-code Listing: `FUN_004dfe30`

> **Function:** `FUN_004dfe30` | **Entry:** `0x4dfe30` | **Total ops:** 421

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563850` | `0x4063e0` | — | [method.md](../thunk_FUN_01563850_0x4063e0/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `thunk_FUN_0156c2c0` | `0x406a20` | — | [method.md](../thunk_FUN_0156c2c0_0x406a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| short * | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfe37` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4dfe3f` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x3e, 4)` | Integer addition |
| 2 | `0x4dfe3f` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4dfe3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4dfe42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 5 | `0x4dfe42` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4dfe42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4dfe42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4dfe42` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4dfe45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4dfe46` | **CBRANCH** | `` | `(ram, 0x4e010f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4dfe4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4dfe4d` | **CBRANCH** | `` | `(ram, 0x4dff50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4dfe53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4dfe54` | **CBRANCH** | `` | `(ram, 0x4e0191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4dfe5a` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0x100003a0, 4), (const, 0x66a, 4)` | Integer addition |
| 16 | `0x4dfe5a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4dfe5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4dfe5a` | **CAST** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x4dfe5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4dfe62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x4dfe6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4dfe6c` | **CBRANCH** | `` | `(ram, 0x4e0191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4dfe72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4dfe72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 25 | `0x4dfe72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4dfe77` | **CBRANCH** | `` | `(ram, 0x4e0191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4dfe7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4)` | Load value from memory address |
| 28 | `0x4dfe7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4dfe7d` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4dfe80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4dfe82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4dfe82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4dfe85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ac, 4)` | Load value from memory address |
| 34 | `0x4dfe85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dfe85` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4dfe88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b0, 4)` | Load value from memory address |
| 37 | `0x4dfe88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4dfe88` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4dfe8b` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 40 | `0x4dfe8b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4dfe8f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x4dfe8f` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 43 | `0x4dfe8f` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4dfe92` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x4dfe92` | **CBRANCH** | `` | `(ram, 0x4dfe94, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4dfe92` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x4dfe92` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x4dfe92` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 49 | `0x4dfe92` | **BRANCH** | `` | `(ram, 0x4dfe92, 1)` | Unconditional jump to target address |
| 50 | `0x4dfe92` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4dfe92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a0, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4dfe92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4dfe92` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4dfe92` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4dfe92` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 56 | `0x4dfe92` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4dfe96` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 58 | `0x4dfe96` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 59 | `0x4dfe96` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4dfe99` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x4dfe99` | **CBRANCH** | `` | `(ram, 0x4dfe9b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4dfe99` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 63 | `0x4dfe99` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x4dfe99` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x100003dc, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x4dfe99` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003e4, 4)` | Load value from memory address |
| 66 | `0x4dfe99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (unique, 0x12...` | Store value to memory address |
| 67 | `0x4dfe99` | **BRANCH** | `` | `(ram, 0x4dfe99, 1)` | Unconditional jump to target address |
| 68 | `0x4dfe99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4dfe99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4dfe99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4dfe99` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 72 | `0x4dfe99` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 73 | `0x4dfe99` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 74 | `0x4dfe99` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| 75 | `0x4dfe99` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 76 | `0x4dfe99` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| 77 | `0x4dfe99` | **CAST** | `(unique, 0x100003e4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 78 | `0x4dfe99` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4dfe9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 80 | `0x4dfe9b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x4dfe9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x4dfea1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x4dfea7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4dfea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4dfeab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x4dfeab` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x4dfeab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 88 | `0x4dfeab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4dfeb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 90 | `0x4dfeb0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x4dfeb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4dfeb3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4dfeb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x4dfeb7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x4dfec0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 96 | `0x4dfec0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 97 | `0x4dfec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x4dfec8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x4dfec8` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 100 | `0x4dfec8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x4dfec8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4dfecc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4dfecc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4dfecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x4dfed0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x4dfed7` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 107 | `0x4dfed9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 108 | `0x4dfed9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x4dfedc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 110 | `0x4dfee5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 111 | `0x4dfee5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 112 | `0x4dfee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x4dfeeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c0, 4)` | Load value from memory address |
| 114 | `0x4dfeeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4dfeeb` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4dfeee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x4dfeee` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 118 | `0x4dfeee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x4dfeee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4dfef2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 121 | `0x4dfef2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x4dfef5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4dfef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x4dfef9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 125 | `0x4dfef9` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100001b0, 4)` | Integer addition |
| 126 | `0x4dfef9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 127 | `0x4dfef9` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x7b00, 4), (const, 0x66c, 4)` | Integer addition |
| 128 | `0x4dfef9` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 129 | `0x4dfef9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4dff01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d0, 4)` | Load value from memory address |
| 131 | `0x4dff01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4dff01` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4dff05` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 134 | `0x4dff05` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 135 | `0x4dff50` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4), (const, 0x66a, 4)` | Integer addition |
| 136 | `0x4dff50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x4dff50` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4dff50` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 139 | `0x4dff50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4dff58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 141 | `0x4dff60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x4dff62` | **CBRANCH** | `` | `(ram, 0x4e0191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4dff68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000320, 4)` | Load value from memory address |
| 144 | `0x4dff68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4dff68` | **CAST** | `(unique, 0x10000320, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4dff6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4dff6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 148 | `0x4dff6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x4dff72` | **CBRANCH** | `` | `(ram, 0x4e001b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4dff78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4)` | Load value from memory address |
| 151 | `0x4dff78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4dff78` | **CAST** | `(unique, 0x1000035c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4dff7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x4dff7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4dff7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x4dff80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000360, 4)` | Load value from memory address |
| 157 | `0x4dff80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4dff80` | **CAST** | `(unique, 0x10000360, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4dff83` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 160 | `0x4dff83` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4dff87` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x4dff8a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4b1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4dff8a` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 164 | `0x4dff8a` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4dff90` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x4dff90` | **CBRANCH** | `` | `(ram, 0x4dff92, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4dff90` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 168 | `0x4dff90` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 169 | `0x4dff90` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 170 | `0x4dff90` | **BRANCH** | `` | `(ram, 0x4dff90, 1)` | Unconditional jump to target address |
| 171 | `0x4dff90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4dff90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4dff90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4dff90` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4dff90` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4dff90` | **COPY** | `(unique, 0x100002ac, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 177 | `0x4dff90` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4dff94` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 179 | `0x4dff94` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 180 | `0x4dff94` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x4dff97` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x4dff97` | **CBRANCH** | `` | `(ram, 0x4dff99, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4dff97` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 184 | `0x4dff97` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000388, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x4dff97` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x10000390, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x4dff97` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000398, 4)` | Load value from memory address |
| 187 | `0x4dff97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039c, 4), (unique, 0x12...` | Store value to memory address |
| 188 | `0x4dff97` | **BRANCH** | `` | `(ram, 0x4dff97, 1)` | Unconditional jump to target address |
| 189 | `0x4dff97` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4dff97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4dff97` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4dff97` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 193 | `0x4dff97` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 194 | `0x4dff97` | **CAST** | `(unique, 0x10000388, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 195 | `0x4dff97` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| 196 | `0x4dff97` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 197 | `0x4dff97` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| 198 | `0x4dff97` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 199 | `0x4dff97` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4dff99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 201 | `0x4dff99` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 202 | `0x4dff9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000368, 4)` | Load value from memory address |
| 203 | `0x4dff9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4dff9c` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4dff9f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x4dffa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x4dffa8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x4dffa8` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 209 | `0x4dffa8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4dffac` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000167, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x4dffaf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| 212 | `0x4dffaf` | **COPY** | `(unique, 0x100002b0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x4dffb4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x4dffb4` | **CBRANCH** | `` | `(ram, 0x4dffb6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4dffb4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x4dffb4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 217 | `0x4dffb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 218 | `0x4dffb4` | **BRANCH** | `` | `(ram, 0x4dffb4, 1)` | Unconditional jump to target address |
| 219 | `0x4dffb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4dffb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4dffb4` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4dffb4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4dffb4` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x4dffb6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 225 | `0x4dffb6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 226 | `0x4dffb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x4dffbc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 228 | `0x4dffc2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x4dffc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x4dffc6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 231 | `0x4dffc6` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 232 | `0x4dffc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 233 | `0x4dffc6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4dffcb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 235 | `0x4dffcb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 236 | `0x4dffce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000374, 4)` | Load value from memory address |
| 237 | `0x4dffce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4dffce` | **CAST** | `(unique, 0x10000374, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4dffd1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x4dffd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x4dffda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x4dffdd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 243 | `0x4dffdd` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 244 | `0x4dffdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 245 | `0x4dffdd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4dffe2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 247 | `0x4dffe2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 248 | `0x4dffe5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 249 | `0x4dffe5` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x1000037c, 4), (unique, 0x100001ec, 4)` | Integer addition |
| 250 | `0x4dffe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 251 | `0x4dffe5` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x7b00, 4), (const, 0x66c, 4)` | Integer addition |
| 252 | `0x4dffe5` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 253 | `0x4dffe5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4dffed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000384, 4)` | Load value from memory address |
| 255 | `0x4dffed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4dffed` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4dfff1` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 258 | `0x4dfff1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 259 | `0x4e001b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 260 | `0x4e001b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 261 | `0x4e001e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x4e0021` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 263 | `0x4e0027` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x4e0027` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x4e0027` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4e002b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x4e002e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| 268 | `0x4e002e` | **COPY** | `(unique, 0x100002d0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x4e0033` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x4e0033` | **CBRANCH** | `` | `(ram, 0x4e0035, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x4e0033` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x4e0033` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 273 | `0x4e0033` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 274 | `0x4e0033` | **BRANCH** | `` | `(ram, 0x4e0033, 1)` | Unconditional jump to target address |
| 275 | `0x4e0033` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4e0033` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4e0033` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4e0033` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4e0033` | **COPY** | `(unique, 0x100002d4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x4e0035` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 281 | `0x4e0035` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 282 | `0x4e0038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x4e003b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x4e0041` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 285 | `0x4e0041` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 286 | `0x4e0041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 287 | `0x4e0041` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4e0046` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 289 | `0x4e0046` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 290 | `0x4e0049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x4e004c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 292 | `0x4e0052` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 293 | `0x4e0052` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 294 | `0x4e0052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 295 | `0x4e0052` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x4e0057` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 297 | `0x4e0057` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 298 | `0x4e005a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 299 | `0x4e005a` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x10000330, 4), (unique, 0x100001fc, 4)` | Integer addition |
| 300 | `0x4e005a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 301 | `0x4e005a` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x7b00, 4), (const, 0x66c, 4)` | Integer addition |
| 302 | `0x4e005a` | **CAST** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 303 | `0x4e005a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4e0062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000338, 4)` | Load value from memory address |
| 305 | `0x4e0062` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4e0062` | **CAST** | `(unique, 0x10000338, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e0065` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 308 | `0x4e0065` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 309 | `0x4e0068` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x4e0068` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4e0068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x4e006c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 313 | `0x4e006f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 314 | `0x4e006f` | **CBRANCH** | `` | `(ram, 0x4e007f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x4e0077` | **INT_MULT** | `(unique, 0x10000284, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 316 | `0x4e0077` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x10000284, 4), (const, 0x2, 4)` | Integer addition |
| 317 | `0x4e0077` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000280, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x4e007a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000340, 4)` | Load value from memory address |
| 319 | `0x4e007a` | **INT_MULT** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 320 | `0x4e007a` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0x8, 4)` | Integer addition |
| 321 | `0x4e007a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (unique, 0x10000228, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 322 | `0x4e007a` | **CAST** | `(unique, 0x10000340, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4e007d` | **BRANCH** | `` | `(ram, 0x4e0094, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x4e0086` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4e0086` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 326 | `0x4e0086` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x4e008a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x4e008a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x4e0090` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 330 | `0x4e0090` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 331 | `0x4e0090` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 332 | `0x4e0090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 333 | `0x4e0090` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4e0094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 335 | `0x4e0094` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 336 | `0x4e0094` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4e0094` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x4e0096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000348, 4), (register, 0x...` | Store value to memory address |
| 339 | `0x4e0096` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4e0096` | **CAST** | `(unique, 0x10000348, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4e0099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000034c, 4)` | Load value from memory address |
| 342 | `0x4e0099` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x4e009b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000350, 4)` | Load value from memory address |
| 344 | `0x4e009b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x4e009b` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x4e00a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000354, 4)` | Load value from memory address |
| 347 | `0x4e00a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4e00a0` | **CAST** | `(unique, 0x10000354, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x4e00a3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x12c4, 4)` | Integer addition |
| | | | | | |
| 350 | `0x4e00a9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 351 | `0x4e00b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000358, 4), (register, 0x...` | Store value to memory address |
| 352 | `0x4e00b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x4e00b4` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4e00ba` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 355 | `0x4e00ba` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 356 | `0x4e010f` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (const, 0x66a, 4)` | Integer addition |
| 357 | `0x4e010f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x4e010f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 359 | `0x4e010f` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 360 | `0x4e010f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4e0117` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 362 | `0x4e011f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x4e0121` | **CBRANCH** | `` | `(ram, 0x4e0191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x4e0123` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x4e0123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 366 | `0x4e0123` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x4e0128` | **CBRANCH** | `` | `(ram, 0x4e013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4e012a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4)` | Load value from memory address |
| 369 | `0x4e012a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x4e012a` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x4e012d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x12c4, 4)` | Integer addition |
| | | | | | |
| 372 | `0x4e0133` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 373 | `0x4e0136` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 374 | `0x4e0139` | **BRANCH** | `` | `(ram, 0x4e0140, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x4e013b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4e0140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| 377 | `0x4e0140` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4e0140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4e0140` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4e0145` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 381 | `0x4e014b` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 382 | `0x4e014e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 383 | `0x4e0153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4)` | Load value from memory address |
| 384 | `0x4e0153` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x4e0153` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4e015b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014b, 4)` | Integer addition |
| 387 | `0x4e015b` | **INT_MULT** | `(unique, 0x1000014b, 4)` | `(register, 0x18, 4), (const, 0xfffff800, 4)` | Integer multiplication |
| | | | | | |
| 388 | `0x4e015d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000300, 4)` | Load value from memory address |
| 389 | `0x4e015d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x4e015d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4e015d` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4e0161` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 393 | `0x4e0163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000304, 4), (register, 0x...` | Store value to memory address |
| 394 | `0x4e0163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4e0163` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4e0166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000308, 4), (register, 0x...` | Store value to memory address |
| 397 | `0x4e0166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4e0166` | **CAST** | `(unique, 0x10000308, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4e0169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x4e0169` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4e016c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 402 | `0x4e016c` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 403 | `0x4e016c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 404 | `0x4e016c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4e016f` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (const, 0x66a, 4)` | Integer addition |
| 406 | `0x4e016f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 407 | `0x4e016f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 408 | `0x4e016f` | **CAST** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 409 | `0x4e016f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x4e017d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 411 | `0x4e0182` | **CALL** | `` | `(ram, 0x406a20, 8), (register, 0x8, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 412 | `0x4e018a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000288, 4), (const, 0x2, 2)` | Store value to memory address |
| 413 | `0x4e018a` | **PTRADD** | `(unique, 0x10000288, 4)` | `(register, 0xc, 4), (const, 0xfffffffffffffffd, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 414 | `0x4e018a` | **PTRADD** | `(unique, 0x1000028c, 4)` | `(register, 0xc, 4), (const, 0xfffffffffffffffe, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 415 | `0x4e018a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028c, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 416 | `0x4e0195` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 417 | `0x4e0196` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x4e01a0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x31, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 419 | `0x4e01a0` | **CBRANCH** | `` | `(ram, 0x4dfe42, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x4e01ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |