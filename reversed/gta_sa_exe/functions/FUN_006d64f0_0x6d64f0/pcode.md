# P-code Listing: `FUN_006d64f0`

> **Function:** `FUN_006d64f0` | **Entry:** `0x6d64f0` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006a2f00` | `0x6a2f00` | — | [method.md](../FUN_006a2f00_0x6a2f00/method.md) | No |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_00734940` | `0x734940` | — | [method.md](../FUN_00734940_0x734940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004c84b0` | `0x4c84b0` | — | [method.md](../FUN_004c84b0_0x4c84b0/method.md) | No |
| `FUN_004c8c90` | `0x4c8c90` | — | [method.md](../FUN_004c8c90_0x4c8c90/method.md) | No |
| `FUN_004c8430` | `0x4c8430` | — | [method.md](../FUN_004c8430_0x4c8430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d64f3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d64f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d64f3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6d64f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d64fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6d64fe` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d64fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000aa, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6d6509` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 8 | `0x6d6509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d6509` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x6d6509` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d6509` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d6509` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d6509` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6d650c` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 15 | `0x6d650c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x6d650c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6d6515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6d6517` | **CBRANCH** | `` | `(ram, 0x6d6521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6d651c` | **CALL** | `` | `(ram, 0x6a2f00, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x6d651c` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d651c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6d651c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6d6521` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x59a, 4)` | Integer addition |
| 24 | `0x6d6521` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6d6521` | **MULTIEQUAL** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6d6521` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6d6521` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6d6521` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6d6528` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x6d652b` | **CBRANCH** | `` | `(ram, 0x6d65e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6d6531` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x6d6537` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 33 | `0x6d6537` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d6537` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 35 | `0x6d6537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x6d6537` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0x946750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x6d653f` | **CBRANCH** | `` | `(ram, 0x6d65d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6d6545` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 39 | `0x6d6545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6d6545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d654b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6d654d` | **CBRANCH** | `` | `(ram, 0x6d6569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6d654f` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 44 | `0x6d654f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6d654f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6d654f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d6557` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 48 | `0x6d6557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x6d6557` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d6557` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d6557` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6d6557` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6d6561` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| 54 | `0x6d6561` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6d6561` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d6561` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6d6569` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x59a, 4)` | Integer addition |
| 58 | `0x6d6569` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6d6569` | **MULTIEQUAL** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6d6569` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6d6569` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6d6569` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6d6570` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x6d6574` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 65 | `0x6d6574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 66 | `0x6d6574` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d6574` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d6574` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6d6574` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6d657b` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x59a, 4)` | Integer addition |
| 71 | `0x6d657b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x6d657b` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d657b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d657b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d657b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6d6584` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x8, 4)` | Direct function call |
| 77 | `0x6d6584` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d6584` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d6584` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x6d6589` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 81 | `0x6d6589` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x6d6589` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6d6589` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6d6596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6d6596` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6d659c` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x6d659c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x6d659c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 89 | `0x6d659c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x6d659c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6d65a0` | **CBRANCH** | `` | `(ram, 0x6d65a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6d65a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6d65a4` | **BRANCH** | `` | `(ram, 0x6d65ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x6d65a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x6d65ab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 96 | `0x6d65ab` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 97 | `0x6d65ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6d65ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x6d65ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x6d65b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734940, 8), (unique, 0x17200, 4)` | Direct function call |
| 101 | `0x6d65b1` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d65b1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d65b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6d65b6` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 105 | `0x6d65b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x6d65b6` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d65b6` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d65b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d65b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6d65bc` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x42f, 4)` | Integer addition |
| 111 | `0x6d65bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6d65bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6d65c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x6d65c5` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 115 | `0x6d65c7` | **CBRANCH** | `` | `(ram, 0x6d65eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6d65c9` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x434, 4)` | Integer addition |
| 117 | `0x6d65c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 118 | `0x6d65c9` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d65c9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d65c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d65c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6d65d0` | **BRANCH** | `` | `(ram, 0x6d65eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x6d65d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 124 | `0x6d65da` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 125 | `0x6d65da` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6d65da` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6d65da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x6d65e2` | **BRANCH** | `` | `(ram, 0x6d65eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x6d65e4` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x42f, 4)` | Integer addition |
| 130 | `0x6d65e4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x6d65e4` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 132 | `0x6d65e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 133 | `0x6d65e4` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d65e4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d65e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d65e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6d65eb` | **MULTIEQUAL** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6d65eb` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6d65eb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x6d65ed` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x437, 4)` | Integer addition |
| 141 | `0x6d65ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x6d65ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6d65f5` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x436, 4)` | Integer addition |
| 144 | `0x6d65f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x6d65f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6d65fd` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x435, 4)` | Integer addition |
| 147 | `0x6d65fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x6d65fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6d6606` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x434, 4)` | Integer addition |
| 150 | `0x6d6606` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x6d6606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6d6611` | **CALL** | `` | `(ram, 0x4c84b0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 153 | `0x6d6611` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d6611` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6d6611` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x6d6617` | **CALL** | `` | `(ram, 0x4c8c90, 8)` | Direct function call |
| 157 | `0x6d6617` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6d6617` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d6617` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x6d661c` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 161 | `0x6d661c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x6d661c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6d6627` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x6d6627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6d6627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6d662b` | **CALL** | `` | `(ram, 0x4c8430, 8), (unique, 0x17200, 4)` | Direct function call |
| 167 | `0x6d662b` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(unique, 0x17200, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6d662b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6d662b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x6d6635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x6d6635` | **COPY** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4)` | Direct copy/assignment of a value |
| 172 | `0x6d6635` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 173 | `0x6d6635` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |