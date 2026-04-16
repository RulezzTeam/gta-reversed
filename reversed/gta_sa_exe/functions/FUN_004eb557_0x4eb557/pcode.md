# P-code Listing: `FUN_004eb557`

> **Function:** `FUN_004eb557` | **Entry:** `0x4eb557` | **Total ops:** 133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004eb3c0` | `0x4eb3c0` | — | [method.md](../FUN_004eb3c0_0x4eb3c0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb55a` | **CBRANCH** | `` | `(ram, 0x4eb653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x4eb565` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 2 | `0x4eb565` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4eb565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4eb568` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4eb56a` | **CBRANCH** | `` | `(ram, 0x4eb586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4eb56c` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x4eb56c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4eb56c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4eb571` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 10 | `0x4eb571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4eb571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4eb57c` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (const, 0x0, 4), (unique, 0x17000, 1)...` | Direct function call |
| 13 | `0x4eb57c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4eb57c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4eb57c` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4eb57c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4eb583` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x4eb583` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 19 | `0x4eb583` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 20 | `0x4eb583` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 21 | `0x4eb583` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4eb586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4eb588` | **CBRANCH** | `` | `(ram, 0x4eb652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4eb58e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 25 | `0x4eb58e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4eb58e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4eb591` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4eb593` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4eb599` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 30 | `0x4eb599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4eb599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4eb59c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x4eb59e` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4eb5a4` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 35 | `0x4eb5a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4eb5a4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4eb5a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4eb5a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4eb5aa` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4eb5b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x4eb5b3` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4eb5b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4eb5bb` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4eb5bd` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 45 | `0x4eb5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4eb5bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4eb5c6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xea60, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4eb5cd` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 49 | `0x4eb5cd` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4eb5cf` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x17, 4)` | Integer addition |
| 51 | `0x4eb5cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4eb5cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4eb5d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x4eb5d4` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4eb5d6` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 56 | `0x4eb5d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4eb5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4eb5d9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 59 | `0x4eb5db` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4eb5dd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x4eb5e0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70154, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x4eb5e7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| 63 | `0x4eb5e7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 64 | `0x4eb5e9` | **CBRANCH** | `` | `(ram, 0x4eb604, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4eb5f1` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0xb70155, 1), (const, 0xff, 1)` | Integer addition |
| 66 | `0x4eb5f1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x4eb5f3` | **CBRANCH** | `` | `(ram, 0x4eb5f8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4eb5f5` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0xb70155, 1), (const, 0xb, 1)` | Integer addition |
| | | | | | |
| 69 | `0x4eb5f8` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4eb5f8` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x4eb5fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4eb5fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x4eb5fb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000ac, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4eb5fb` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0x8ccf24, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x4eb5fb` | **CAST** | `(unique, 0x100000ac, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4eb602` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 77 | `0x4eb604` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4eb607` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 79 | `0x4eb60a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x4eb611` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x4eb614` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x4eb616` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x4eb61b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000ad, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 84 | `0x4eb61b` | **CBRANCH** | `` | `(ram, 0x4eb639, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4eb61b` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4eb62b` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x22, 4), (const, 0x0, 4), (c...` | Direct function call |
| 87 | `0x4eb62b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4eb62b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4eb62b` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4eb62b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x4eb634` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 92 | `0x4eb634` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4eb634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4eb637` | **BRANCH** | `` | `(ram, 0x4eb640, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x4eb63d` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 96 | `0x4eb63d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4eb63d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4eb640` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 99 | `0x4eb640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4eb640` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4eb640` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4eb640` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4eb640` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4eb640` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4eb640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4eb643` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x4eb643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4eb643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4eb64d` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 110 | `0x4eb64d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4eb64d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4eb64d` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4eb64d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x4eb653` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 115 | `0x4eb653` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 116 | `0x4eb653` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 117 | `0x4eb653` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4eb654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x4eb654` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 120 | `0x4eb654` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 121 | `0x4eb654` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 122 | `0x4eb654` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 123 | `0x4eb654` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 124 | `0x4eb654` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 125 | `0x4eb654` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 126 | `0x4eb654` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 127 | `0x4eb654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x4eb654` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 129 | `0x4eb654` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 130 | `0x4eb654` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 131 | `0x4eb654` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 132 | `0x4eb654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |