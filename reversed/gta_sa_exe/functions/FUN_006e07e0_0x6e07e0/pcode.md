# P-code Listing: `FUN_006e07e0`

> **Function:** `FUN_006e07e0` | **Entry:** `0x6e07e0` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d4590` | `0x6d4590` | — | [method.md](../FUN_006d4590_0x6d4590/method.md) | No |
| `FUN_006d46e0` | `0x6d46e0` | — | [method.md](../FUN_006d46e0_0x6d46e0/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e07e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e07ef` | **CBRANCH** | `` | `(ram, 0x6e07f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e07f1` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 3 | `0x6e07f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6e07f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6e07f7` | **BRANCH** | `` | `(ram, 0x6e07ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6e07f9` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer addition |
| 7 | `0x6e07f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6e07f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6e07ff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x6e0803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6e0805` | **CBRANCH** | `` | `(ram, 0x6e081f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e080a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d4590, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x6e080a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x6e0815` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 15 | `0x6e0819` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000e4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 16 | `0x6e0819` | **CBRANCH** | `` | `(ram, 0x6e093e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e0819` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6e081f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x6e0839` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6e0848` | **CALL** | `` | `(ram, 0x6d46e0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x6e0848` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6e0851` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 23 | `0x6e0851` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6e0851` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6e0859` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x6e085c` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x6e0866` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6e086f` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 29 | `0x6e0876` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x6e0888` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xc, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x6e088b` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 32 | `0x6e08a4` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 33 | `0x6e08a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 34 | `0x6e08a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e08a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6e08bf` | **CALL** | `` | `(ram, 0x737c80, 8)` | Direct function call |
| 37 | `0x6e08bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6e08c4` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 39 | `0x6e08c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6e08c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6e08cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6e08cf` | **CBRANCH** | `` | `(ram, 0x6e0919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6e08d1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 44 | `0x6e08d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6e08d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6e08d8` | **CBRANCH** | `` | `(ram, 0x6e0919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6e08da` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 48 | `0x6e08da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6e08da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e08e0` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 51 | `0x6e08e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6e08e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e08e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6e08e8` | **CBRANCH** | `` | `(ram, 0x6e08f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6e08f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x6e08fb` | **CBRANCH** | `` | `(ram, 0x6e0919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6e090a` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17200, 4), (const, 0xf0, 4...` | Direct function call |
| 58 | `0x6e090a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e090a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e090a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| 61 | `0x6e090a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e090a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 63 | `0x6e090a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e090a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6e0914` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 66 | `0x6e0914` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6e0919` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 68 | `0x6e0919` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x6e091c` | **CBRANCH** | `` | `(ram, 0x6e0932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6e0923` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x4fc, 4)` | Integer addition |
| 71 | `0x6e0923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 72 | `0x6e0923` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e0923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e092f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x6e092f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6e0938` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer addition |
| 77 | `0x6e0938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 78 | `0x6e0938` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e0938` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6e093e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x6e0944` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x6e0944` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |