_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00787995`

> **Function:** `FUN_00787995` | **Entry:** `0x787995` | **Total ops:** 2217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `FUN_00785609` | `0x785609` | — | [method.md](../FUN_00785609_0x785609/method.md) | No |
| `FUN_0078557b` | `0x78557b` | — | [method.md](../FUN_0078557b_0x78557b/method.md) | No |
| `FUN_007855d5` | `0x7855d5` | — | [method.md](../FUN_007855d5_0x7855d5/method.md) | No |
| `FUN_00785569` | `0x785569` | — | [method.md](../FUN_00785569_0x785569/method.md) | No |
| `FUN_00784f82` | `0x784f82` | — | [method.md](../FUN_00784f82_0x784f82/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007857c5` | `0x7857c5` | — | [method.md](../FUN_007857c5_0x7857c5/method.md) | No |
| `FUN_0078506d` | `0x78506d` | — | [method.md](../FUN_0078506d_0x78506d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78799b` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7879a3` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x7879a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7879a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7879a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7879ab` | **INT_ADD** | `(unique, 0x100009dc, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7879ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7879ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7879b4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7879b4` | **CBRANCH** | `` | `(ram, 0x7879ce, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7879b6` | **INT_ADD** | `(unique, 0x100009e0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x7879b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7879b6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7879b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7879b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x7879b9` | **INT_ADD** | `(unique, 0x100009e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x7879b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x7879b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7879bc` | **INT_ADD** | `(unique, 0x100009e8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x7879bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7879bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 21 | `0x7879bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x7879bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7879c0` | **CBRANCH** | `` | `(ram, 0x7879c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7879c2` | **INT_ADD** | `(unique, 0x100009ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x7879c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7879c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7879c5` | **INT_ADD** | `(unique, 0x100009f0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x7879c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7879c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7879c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7879c9` | **INT_ADD** | `(unique, 0x100009f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x7879c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7879c9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 34 | `0x7879c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7879cc` | **CBRANCH** | `` | `(ram, 0x7879b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7879d0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7879d3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7879d3` | **CBRANCH** | `` | `(ram, 0x78879c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7879d9` | **INT_ADD** | `(unique, 0x100009f8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x7879d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7879d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7879d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7879df` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x7879df` | **INT_ADD** | `(unique, 0x100009fc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 52 | `0x7879df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 53 | `0x7879df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7879e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| | | | | | |
| 55 | `0x7879e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7879eb` | **CBRANCH** | `` | `(ram, 0x78878d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7879f1` | **INT_ADD** | `(unique, 0x10000a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x7879f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7879f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7879f4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7879f4` | **CBRANCH** | `` | `(ram, 0x787a05, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7879f4` | **COPY** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7879f6` | **INT_ADD** | `(unique, 0x10000a04, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x7879f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7879f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100005c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7879f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7879f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x7879f9` | **INT_ADD** | `(unique, 0x10000a08, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x7879f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x7879f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7879fc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7879fd` | **INT_ADD** | `(unique, 0x10000a0c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x7879fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x7879fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x787a00` | **INT_ADD** | `(unique, 0x10000a10, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x787a00` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x787a00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 78 | `0x787a00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x787a03` | **CBRANCH** | `` | `(ram, 0x7879f6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x787a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x787a05` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x787a09` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 83 | `0x787a09` | **CBRANCH** | `` | `(ram, 0x787bdc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x787a11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| | | | | | |
| 85 | `0x787a16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x787a18` | **CBRANCH** | `` | `(ram, 0x787a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x787a1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 88 | `0x787a21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x787a23` | **CBRANCH** | `` | `(ram, 0x787bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x787a2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 91 | `0x787a30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x787a32` | **CBRANCH** | `` | `(ram, 0x787a3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x787a34` | **LOAD** | `(unique, 0x10000a58, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x787a34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x787a34` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x787a3a` | **BRANCH** | `` | `(ram, 0x787a3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x787a3c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x787a3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x787a41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785609, 8)` | Direct function call |
| | | | | | |
| 100 | `0x787a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x787a46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x787a4c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x787a4f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x787a4f` | **CBRANCH** | `` | `(ram, 0x787c4f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x787a58` | **INT_LEFT** | `(unique, 0x10000a60, 4)` | `(unique, 0x10000a5c, 4), (const, 0x2, 4)` | Left bit shift |
| 106 | `0x787a58` | **CAST** | `(unique, 0x10000a5c, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 107 | `0x787a58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x787a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x787a5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x787a61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x787a61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x787a64` | **INT_ADD** | `(unique, 0x10000a64, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x787a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x787a64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x787a67` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 116 | `0x787a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x787a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x787a6a` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x787a70` | **INT_ADD** | `(unique, 0x10000a6c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 120 | `0x787a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x787a70` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x787a73` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 123 | `0x787a73` | **INT_ADD** | `(unique, 0x10000a70, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 124 | `0x787a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 125 | `0x787a73` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x787a76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x787a78` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x787a78` | **INT_ADD** | `(unique, 0x10000a74, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x787a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x787a78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x787a7b` | **INT_ADD** | `(unique, 0x10000a78, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x787a7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x787a7b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 134 | `0x787a7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x787a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x787a85` | **CBRANCH** | `` | `(ram, 0x787bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x787a8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x787a8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 139 | `0x787a8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x787a8f` | **CBRANCH** | `` | `(ram, 0x787bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x787a95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x787a95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x787a9b` | **INT_ADD** | `(unique, 0x10000a7c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 144 | `0x787a9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x787a9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x787a9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x787a9e` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 148 | `0x787a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x787a9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x787aa7` | **INT_ADD** | `(unique, 0x10000a88, 4)` | `(unique, 0x10000a84, 4), (unique, 0x17200, 4)` | Integer addition |
| 151 | `0x787aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x787aa7` | **CAST** | `(unique, 0x10000a84, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 153 | `0x787aa7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x787aaa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x787aaa` | **INT_ADD** | `(unique, 0x10000a8c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 156 | `0x787aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x787aaa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x787ab3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x787ab3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 160 | `0x787ab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x787ab6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000a90, 4)` | Direct copy/assignment of a value |
| 162 | `0x787ab6` | **CAST** | `(unique, 0x10000a90, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x787ab9` | **CBRANCH** | `` | `(ram, 0x787bb8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x787abf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000a94, 4)` | Direct copy/assignment of a value |
| 165 | `0x787abf` | **CAST** | `(unique, 0x10000a94, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x787ac2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x787ac2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x787ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x787ac5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x787ac8` | **INT_ADD** | `(unique, 0x10000a98, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x787ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x787ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x787acb` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000a9c, 4), (const, 0x4, 4)` | Integer multiplication |
| 174 | `0x787acb` | **CAST** | `(unique, 0x10000a9c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x787ad1` | **INT_ADD** | `(unique, 0x10000aa0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 176 | `0x787ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 177 | `0x787ad1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x787ad7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 179 | `0x787ad7` | **INT_ADD** | `(unique, 0x10000aa4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 180 | `0x787ad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 181 | `0x787ad7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x787ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x787adc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 184 | `0x787adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x787ae1` | **CBRANCH** | `` | `(ram, 0x787ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x787ae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x787ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 188 | `0x787ae7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x787aeb` | **CBRANCH** | `` | `(ram, 0x787ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x787af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x787af1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x787af7` | **INT_ADD** | `(unique, 0x10000aa8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 193 | `0x787af7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 194 | `0x787af7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x787afd` | **INT_ADD** | `(unique, 0x10000aac, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | Integer addition |
| 196 | `0x787afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 197 | `0x787afd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x787b00` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 199 | `0x787b00` | **INT_ADD** | `(unique, 0x10000ab0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 200 | `0x787b00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 201 | `0x787b00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ab0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x787b03` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 203 | `0x787b03` | **INT_ADD** | `(unique, 0x10000ab4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 204 | `0x787b03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x787b03` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x787b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x787b0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 208 | `0x787b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x787b0d` | **CBRANCH** | `` | `(ram, 0x787b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x787b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x787b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x787b15` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x787b15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 214 | `0x787b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x787b18` | **CBRANCH** | `` | `(ram, 0x787b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x787b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x787b1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x787b20` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x787b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 220 | `0x787b20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x787b23` | **CBRANCH** | `` | `(ram, 0x787b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x787b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x787b2a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 224 | `0x787b2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x787b2c` | **CBRANCH** | `` | `(ram, 0x787b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x787b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x787b31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x787b34` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x787b34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 230 | `0x787b34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x787b37` | **CBRANCH** | `` | `(ram, 0x787b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x787b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x787b3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x787b3f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x787b3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 236 | `0x787b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x787b42` | **CBRANCH** | `` | `(ram, 0x787b7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x787b44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x787b4b` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x787b4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 241 | `0x787b4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x787b4f` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x787b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x787b54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x787b57` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x787b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 247 | `0x787b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x787b5a` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x787b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x787b5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x787b62` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x787b62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 253 | `0x787b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x787b65` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x787b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x787b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 257 | `0x787b69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x787b6b` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x787b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x787b6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x787b70` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x787b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 263 | `0x787b70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x787b73` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x787b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x787b75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x787b78` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x787b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 269 | `0x787b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x787b7b` | **CBRANCH** | `` | `(ram, 0x787ba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x787b80` | **INT_ADD** | `(unique, 0x10000ab8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x787b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x787b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x787b86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 275 | `0x787b86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x787b89` | **INT_ADD** | `(unique, 0x10000abc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x787b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x787b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x787b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 280 | `0x787b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x787b91` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x787b91` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x787b91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 284 | `0x787b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x787b95` | **INT_ADD** | `(unique, 0x10000ac0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 286 | `0x787b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x787b95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 288 | `0x787b95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x787b98` | **CBRANCH** | `` | `(ram, 0x787ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x787b9a` | **INT_ADD** | `(unique, 0x10000ac4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 291 | `0x787b9a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x787b9a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x787b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 294 | `0x787b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x787b9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 296 | `0x787ba0` | **BRANCH** | `` | `(ram, 0x787ba5, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x787ba5` | **INT_ADD** | `(unique, 0x10000acc, 4)` | `(unique, 0x10000ac8, 4), (const, 0x1, 4)` | Integer addition |
| 298 | `0x787ba5` | **CAST** | `(unique, 0x10000ac8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 299 | `0x787ba5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000acc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x787bab` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 301 | `0x787baf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x787baf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 303 | `0x787baf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x787bb2` | **CBRANCH** | `` | `(ram, 0x787ac2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x787bb8` | **INT_ADD** | `(unique, 0x10000ad0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x787bb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x787bb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 308 | `0x787bb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x787bbc` | **CBRANCH** | `` | `(ram, 0x787bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x787bbe` | **INT_ADD** | `(unique, 0x10000ad4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 311 | `0x787bbe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x787bbe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 313 | `0x787bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 314 | `0x787bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x787bc1` | **INT_ADD** | `(unique, 0x10000ad8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 316 | `0x787bc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x787bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x787bc5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 319 | `0x787bcb` | **INT_ADD** | `(unique, 0x10000ae0, 4)` | `(unique, 0x10000adc, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x787bcb` | **CAST** | `(unique, 0x10000adc, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 321 | `0x787bcb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x787bcf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x787bcf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 324 | `0x787bcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x787bd2` | **CBRANCH** | `` | `(ram, 0x787a5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x787bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x787bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x787bdf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x787be2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x787be2` | **CBRANCH** | `` | `(ram, 0x787c31, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x787be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x787be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x787be7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x787bea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 335 | `0x787bea` | **INT_ADD** | `(unique, 0x10000a14, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 336 | `0x787bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 337 | `0x787bea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x787bed` | **INT_ADD** | `(unique, 0x10000a18, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 339 | `0x787bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x787bed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x787bf0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 342 | `0x787bf0` | **INT_ADD** | `(unique, 0x10000a1c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 343 | `0x787bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 344 | `0x787bf0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x787bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x787bf5` | **INT_ADD** | `(unique, 0x10000a20, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x787bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x787bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x787bf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 350 | `0x787bf8` | **INT_ADD** | `(unique, 0x10000a24, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 351 | `0x787bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 352 | `0x787bf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x787bfb` | **INT_ADD** | `(unique, 0x10000a28, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 354 | `0x787bfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x787bfb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 356 | `0x787bfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 357 | `0x787bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x787bff` | **CBRANCH** | `` | `(ram, 0x787c26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x787c01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x787c01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 361 | `0x787c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x787c05` | **CBRANCH** | `` | `(ram, 0x787c26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x787c07` | **INT_ADD** | `(unique, 0x10000a2c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 364 | `0x787c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x787c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x787c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 367 | `0x787c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x787c0d` | **INT_ADD** | `(unique, 0x10000a30, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 369 | `0x787c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x787c10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x787c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 372 | `0x787c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x787c15` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x787c15` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 375 | `0x787c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 376 | `0x787c17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x787c19` | **INT_ADD** | `(unique, 0x10000a34, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 378 | `0x787c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x787c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 380 | `0x787c19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x787c1c` | **CBRANCH** | `` | `(ram, 0x787c24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x787c1e` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 383 | `0x787c1e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x787c1e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 385 | `0x787c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 386 | `0x787c1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x787c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 388 | `0x787c26` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 389 | `0x787c2c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x787c2c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 391 | `0x787c2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x787c2f` | **CBRANCH** | `` | `(ram, 0x787be4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x787c31` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x787c33` | **INT_ADD** | `(unique, 0x10000a3c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x787c33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x787c33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x787c36` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x787c36` | **CBRANCH** | `` | `(ram, 0x787c4f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x787c38` | **INT_ADD** | `(unique, 0x10000a40, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x787c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x787c38` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x787c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x787c3b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 404 | `0x787c3b` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 405 | `0x787c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 406 | `0x787c3b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x787c3e` | **INT_ADD** | `(unique, 0x10000a48, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 408 | `0x787c3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x787c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 410 | `0x787c3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x787c41` | **CBRANCH** | `` | `(ram, 0x787c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x787c43` | **INT_ADD** | `(unique, 0x10000a4c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 413 | `0x787c43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x787c43` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 415 | `0x787c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 416 | `0x787c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x787c46` | **INT_ADD** | `(unique, 0x10000a50, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 418 | `0x787c46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x787c46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x787c49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 421 | `0x787c4a` | **INT_ADD** | `(unique, 0x10000a54, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 422 | `0x787c4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x787c4a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 424 | `0x787c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x787c4d` | **CBRANCH** | `` | `(ram, 0x787c38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x787c51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78557b, 8)` | Direct function call |
| | | | | | |
| 427 | `0x787c56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x787c58` | **CBRANCH** | `` | `(ram, 0x788396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x787c60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| | | | | | |
| 430 | `0x787c65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x787c67` | **CBRANCH** | `` | `(ram, 0x788396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x787c6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 433 | `0x787c74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x787c76` | **CBRANCH** | `` | `(ram, 0x788396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x787c7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| | | | | | |
| 436 | `0x787c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x787c85` | **CBRANCH** | `` | `(ram, 0x788396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x787c8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| | | | | | |
| 439 | `0x787c92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 440 | `0x787c94` | **CBRANCH** | `` | `(ram, 0x788152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x787c9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 442 | `0x787c9c` | **INT_ADD** | `(unique, 0x10000d6c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 443 | `0x787c9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x787c9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x787c9f` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 446 | `0x787c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x787c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x787ca2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 449 | `0x787ca2` | **INT_ADD** | `(unique, 0x10000d74, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 450 | `0x787ca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 451 | `0x787ca2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x787ca5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 453 | `0x787ca5` | **INT_NOTEQUAL** | `(unique, 0x1000089e, 1)` | `(unique, 0x1000089a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x787cb0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x787cb3` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 456 | `0x787cb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 457 | `0x787cb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x787cb6` | **CBRANCH** | `` | `(ram, 0x787f89, 1), (unique, 0x1000089e, 1)` | Conditional branch based on boolean condition |
| 459 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x1000089a, 4)` | `(unique, 0x100009d4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x1000089f, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008a3, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008a7, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008ab, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008af, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008b3, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x787cb6` | **MULTIEQUAL** | `(unique, 0x100008b7, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x787cb6` | **COPY** | `(unique, 0x100009d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x787cc7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x787cca` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (unique, 0x1000089a, 4)` | Unsigned integer less-than (<) |
| 470 | `0x787cca` | **CBRANCH** | `` | `(ram, 0x787ded, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x787cca` | **COPY** | `(unique, 0x100009b8, 4)` | `(unique, 0x1000089a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x787cd2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 473 | `0x787cd2` | **CBRANCH** | `` | `(ram, 0x787df0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x787cd2` | **COPY** | `(unique, 0x100009ac, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x787cd8` | **LOAD** | `(unique, 0x10000d7c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x787cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x787cd8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x787ce4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x787ce7` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x787cea` | **COPY** | `(unique, 0x10000994, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100008a3, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008a7, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ab, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008af, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008b3, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008b7, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000994, 4), (unique, 0x10000998, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x787ced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x787cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 492 | `0x787cf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 493 | `0x787cf5` | **CBRANCH** | `` | `(ram, 0x787dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x787cfb` | **INT_LESS** | `(unique, 0x10000888, 1)` | `(unique, 0x1000088d, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 495 | `0x787cfe` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 496 | `0x787cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x787cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x787d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| | | | | | |
| 499 | `0x787d06` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 500 | `0x787d06` | **INT_ADD** | `(unique, 0x10000d84, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 501 | `0x787d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 502 | `0x787d06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x787d09` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 504 | `0x787d09` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 505 | `0x787d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 506 | `0x787d09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x787d0c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x787d16` | **CBRANCH** | `` | `(ram, 0x787d9d, 1), (unique, 0x10000888, 1)` | Conditional branch based on boolean condition |
| 509 | `0x787d16` | **MULTIEQUAL** | `(unique, 0x10000889, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x787d16` | **MULTIEQUAL** | `(unique, 0x1000088d, 4)` | `(unique, 0x100009c0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x787d16` | **MULTIEQUAL** | `(unique, 0x10000891, 4)` | `(unique, 0x100009c8, 4), (unique, 0x100009c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x787d16` | **MULTIEQUAL** | `(unique, 0x10000895, 4)` | `(unique, 0x100009d0, 4), (unique, 0x100009cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x787d16` | **COPY** | `(unique, 0x100009c0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 514 | `0x787d16` | **COPY** | `(unique, 0x100009c8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 515 | `0x787d16` | **COPY** | `(unique, 0x100009d0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x787d1f` | **PTRADD** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000895, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x787d28` | **PTRADD** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000891, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x787d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 519 | `0x787d31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x787d34` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x787d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| | | | | | |
| 522 | `0x787d3b` | **INT_ADD** | `(unique, 0x10000d8c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 523 | `0x787d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x787d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x787d3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 526 | `0x787d3e` | **INT_ADD** | `(unique, 0x10000d90, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 527 | `0x787d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 528 | `0x787d3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x787d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x787d49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 531 | `0x787d49` | **INT_ADD** | `(unique, 0x10000d94, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 532 | `0x787d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 533 | `0x787d49` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x787d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 535 | `0x787d54` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 536 | `0x787d54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x787d56` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x787d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x787d58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x787d5b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x787d5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 542 | `0x787d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x787d5e` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x787d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x787d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x787d63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x787d63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 548 | `0x787d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x787d66` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x787d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 551 | `0x787d6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 552 | `0x787d6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x787d6f` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x787d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x787d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x787d74` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x787d74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 558 | `0x787d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x787d77` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x787d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x787d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x787d7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x787d7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 564 | `0x787d7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x787d7f` | **CBRANCH** | `` | `(ram, 0x787d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x787d81` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000889, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 567 | `0x787d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x787d88` | **CBRANCH** | `` | `(ram, 0x787d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x787d8a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000088d, 4), (const, 0x1, 4)` | Integer addition |
| 570 | `0x787d8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000889, 4), (unique, 0x10000889, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x787d9b` | **COPY** | `(unique, 0x100009c4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 572 | `0x787d9b` | **COPY** | `(unique, 0x100009cc, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x787d9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000889, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x787da3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| 575 | `0x787da3` | **CBRANCH** | `` | `(ram, 0x787dca, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x787da5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x787da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 578 | `0x787dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 579 | `0x787db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x787db2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x787db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x787db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x787dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x787dbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x787dc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x787dc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x787dca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 588 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x787dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x787dce` | **CBRANCH** | `` | `(ram, 0x787df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 596 | `0x787dce` | **COPY** | `(unique, 0x100009b0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x787dd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x787dd3` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x787dd7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x787ddb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 607 | `0x787ddf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 608 | `0x787de5` | **CBRANCH** | `` | `(ram, 0x787ced, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 609 | `0x787de5` | **COPY** | `(unique, 0x10000998, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 610 | `0x787de5` | **COPY** | `(unique, 0x100009b4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100008a3, 4), (stack, 0xffffffffffffffa4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008a7, 4), (stack, 0xffffffffffffffa8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ab, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008af, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008b3, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x787df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008b7, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x787df0` | **MULTIEQUAL** | `(unique, 0x100009bc, 4)` | `(unique, 0x100009ac, 4), (unique, 0x100009b0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x787df0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x787df5` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 620 | `0x787dfc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 621 | `0x787e04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| | | | | | |
| 622 | `0x787e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x787e0c` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x787e12` | **INT_ADD** | `(unique, 0x10000d98, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 625 | `0x787e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x787e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x787e15` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 628 | `0x787e15` | **INT_ADD** | `(unique, 0x10000d9c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 629 | `0x787e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 630 | `0x787e15` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x787e1b` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 632 | `0x787e25` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x787e28` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x787e2b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 635 | `0x787e2b` | **CBRANCH** | `` | `(ram, 0x787f01, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x787e37` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 637 | `0x787e3a` | **INT_LEFT** | `(unique, 0x10000da0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Left bit shift |
| 638 | `0x787e3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x787e43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x787e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x787e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x787e43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x787e46` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffd...` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 644 | `0x787e49` | **CBRANCH** | `` | `(ram, 0x787f01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x787e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x787e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x787e55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000da4, 4), (const, 0x4, 4)` | Integer multiplication |
| 648 | `0x787e55` | **INT_ADD** | `(unique, 0x10000da8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 649 | `0x787e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 650 | `0x787e55` | **CAST** | `(unique, 0x10000da4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 651 | `0x787e55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000da8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x787e58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 653 | `0x787e5e` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x787e68` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 655 | `0x787e68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x787e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)