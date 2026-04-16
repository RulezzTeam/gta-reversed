# P-code Listing: `FUN_005c7010`

> **Function:** `FUN_005c7010` | **Entry:** `0x5c7010` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c6bd0` | `0x5c6bd0` | — | [method.md](../FUN_005c6bd0_0x5c6bd0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1 | `0x5c7019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5c701c` | **CBRANCH** | `` | `(ram, 0x5c7029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5c701f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c6bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5c7027` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x5c7029` | **LOAD** | `(unique, 0x1000009a, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 6 | `0x5c7029` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5c702d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5c702f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 9 | `0x5c7031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5c7031` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c7034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12 | `0x5c7034` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5c7037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5c7037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5c703a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x5c703a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5c703d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5c703d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5c7040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x5c7040` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5c7043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| 22 | `0x5c7043` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5c7043` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5c7046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4), (unique, 0x17...` | Store value to memory address |
| 25 | `0x5c7046` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c7046` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5c7049` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5c704b` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (const, 0x7, 4)` | Integer addition |
| 29 | `0x5c704b` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 30 | `0x5c704b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5c704e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5c7053` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c7053` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5c7053` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5c7053` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5c7053` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5c7053` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5c7057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c7057` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5c7057` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x5c705b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5c705d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5c705d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5c705d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x5c7061` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5c7063` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c7063` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5c7063` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x5c7067` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5c7069` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c7069` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5c7069` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x5c706d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5c706f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c706f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5c706f` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x5c7073` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5c7075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c7075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5c7075` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x5c7079` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 62 | `0x5c707b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x5c707b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x5c707e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 65 | `0x5c7080` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5c7083` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x5c7083` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x5c7084` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 69 | `0x5c7087` | **CBRANCH** | `` | `(ram, 0x5c7053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5c708c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ae, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 71 | `0x5c708c` | **CBRANCH** | `` | `(ram, 0x5c7096, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5c708c` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5c7094` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x100000b2, 4)` | Signed integer less-than (<) |
| 74 | `0x5c7094` | **CBRANCH** | `` | `(ram, 0x5c70a9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5c7094` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5c7096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x5c7099` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5c7099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 79 | `0x5c7099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5c70a0` | **LOAD** | `(unique, 0x100000ba, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 81 | `0x5c70a0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5c70a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 83 | `0x5c70a4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 84 | `0x5c70a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x5c70b3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x5c70b6` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 87 | `0x5c70b6` | **COPY** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 88 | `0x5c70b6` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 89 | `0x5c70b6` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5c70b9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x5c70b9` | **CBRANCH** | `` | `(ram, 0x5c70bb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5c70b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 93 | `0x5c70b9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 94 | `0x5c70b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 95 | `0x5c70b9` | **BRANCH** | `` | `(ram, 0x5c70b9, 1)` | Unconditional jump to target address |
| 96 | `0x5c70b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5c70b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5c70b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5c70b9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5c70b9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5c70b9` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 102 | `0x5c70b9` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5c70bd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 104 | `0x5c70bd` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 105 | `0x5c70bd` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5c70c0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x5c70c0` | **CBRANCH** | `` | `(ram, 0x5c70c2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5c70c0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x5c70c0` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x5c70c0` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x5c70c0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4)` | Load value from memory address |
| 112 | `0x5c70c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (unique, 0x12...` | Store value to memory address |
| 113 | `0x5c70c0` | **BRANCH** | `` | `(ram, 0x5c70c0, 1)` | Unconditional jump to target address |
| 114 | `0x5c70c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5c70c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5c70c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5c70c0` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 118 | `0x5c70c0` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 119 | `0x5c70c0` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 120 | `0x5c70c0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| 121 | `0x5c70c0` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 122 | `0x5c70c0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| 123 | `0x5c70c0` | **CAST** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 124 | `0x5c70c0` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5c70c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x5c70c6` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x111, 4)` | Integer addition |
| 127 | `0x5c70c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x5c70c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5c70ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |