# P-code Listing: `FUN_00571b70`

> **Function:** `FUN_00571b70` | **Entry:** `0x571b70` | **Total ops:** 239

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a90` | `0x571a90` | — | [method.md](../FUN_00571a90_0x571a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x571b70` | **COPY** | `(unique, 0x10000093, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x571b73` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2 | `0x571b73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x571b73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x571b76` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x571b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x571b7a` | **CBRANCH** | `` | `(ram, 0x571b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x571b7c` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x571b7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x571b7c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4400000, 4)` | Bitwise AND |
| 10 | `0x571b7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x571b7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x571b83` | **CBRANCH** | `` | `(ram, 0x571b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x571b85` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 14 | `0x571b85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x571b85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x571b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x571b8a` | **CBRANCH** | `` | `(ram, 0x571cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x571b90` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x571b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x571b90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x571b93` | **INT_NOTEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x571b95` | **CBRANCH** | `` | `(ram, 0x571bb3, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 23 | `0x571b95` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x571ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x571ba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x571ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x571ba7` | **CBRANCH** | `` | `(ram, 0x571cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x571bad` | **LOAD** | `(unique, 0x100000f7, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4)` | Load value from memory address |
| 29 | `0x571bad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x571bb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba1768, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x571bba` | **CBRANCH** | `` | `(ram, 0x571c97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x571bba` | **COPY** | `(unique, 0x100000e3, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x571bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x571bc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x571bcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x571bce` | **CBRANCH** | `` | `(ram, 0x571c0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x571bd2` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x571bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x571bd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x571bd8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x571bd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x571bd8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x571bd8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x571bd8` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x571bd8` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x571bd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x571bdb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x571bdb` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 49 | `0x571bdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 50 | `0x571bdb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x571bdf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 52 | `0x571be0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 53 | `0x571be6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x571be8` | **CBRANCH** | `` | `(ram, 0x571c02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 55 | `0x571be8` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x571bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x571bec` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 58 | `0x571bec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x571bee` | **CBRANCH** | `` | `(ram, 0x571c02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x571bee` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x571bf0` | **CALL** | `` | `(ram, 0x571a90, 8)` | Direct function call |
| 62 | `0x571bf0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x571bf0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x571bf0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x571bf0` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x571bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba1768, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x571bfc` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x571bfc` | **COPY** | `(unique, 0x1000009f, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x571c02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x571c02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x571c02` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x571c02` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x571c02` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x571c02` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x571c04` | **CBRANCH** | `` | `(ram, 0x571bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x571c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x571c08` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x571c08` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x571c0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x571c0e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x571c0e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x571c0e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x571c0e` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x571c0e` | **COPY** | `(unique, 0x10000097, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x571c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x571c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x571c17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x571c19` | **CBRANCH** | `` | `(ram, 0x571c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x571c1d` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 90 | `0x571c23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x571c23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x571c23` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x571c23` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x571c23` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x571c23` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x571c23` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x571c23` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x571c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x571c26` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x571c26` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 101 | `0x571c26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 102 | `0x571c26` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x571c2a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 104 | `0x571c2b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 105 | `0x571c31` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 106 | `0x571c33` | **CBRANCH** | `` | `(ram, 0x571c49, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 107 | `0x571c33` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x571c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000097, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x571c37` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 110 | `0x571c37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x571c39` | **CBRANCH** | `` | `(ram, 0x571c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x571c39` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x571c3b` | **CALL** | `` | `(ram, 0x571a90, 8)` | Direct function call |
| 114 | `0x571c3b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x571c3b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x571c3b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x571c3b` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x571c45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba1768, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x571c47` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x571c47` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x571c49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x571c49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x571c49` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x571c49` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x571c49` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x571c49` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x571c4b` | **CBRANCH** | `` | `(ram, 0x571c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x571c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x571c4f` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x571c4f` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x571c51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x571c51` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x571c51` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x571c51` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x571c51` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x571c51` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x571c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x571c57` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x571c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x571c5c` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x571c5c` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x571c60` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 143 | `0x571c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x571c66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x571c66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x571c66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x571c66` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x571c66` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x571c66` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x571c66` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x571c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x571c69` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 153 | `0x571c69` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x571c69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 155 | `0x571c69` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x571c6d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 157 | `0x571c6e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 158 | `0x571c74` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 159 | `0x571c76` | **CBRANCH** | `` | `(ram, 0x571c8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 160 | `0x571c76` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x571c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x571c7a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 163 | `0x571c7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x571c7c` | **CBRANCH** | `` | `(ram, 0x571c8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x571c7c` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x571c7e` | **CALL** | `` | `(ram, 0x571a90, 8)` | Direct function call |
| 167 | `0x571c7e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x571c7e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x571c7e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x571c7e` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x571c88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba1768, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x571c8a` | **CBRANCH** | `` | `(ram, 0x571c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 173 | `0x571c8a` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x571c8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x571c8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x571c8c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x571c8c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x571c8c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x571c8c` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x571c8e` | **CBRANCH** | `` | `(ram, 0x571c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x571c90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x571c90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x571c90` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x571c90` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x571c90` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x571c90` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4), (ram, 0xba1768, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x571c95` | **CBRANCH** | `` | `(ram, 0x571cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x571c97` | **LOAD** | `(unique, 0x10000107, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 189 | `0x571c97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x571c97` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x571c97` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x571c97` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x571c97` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x571c9f` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 195 | `0x571c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x571c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x571ca6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 198 | `0x571ca6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x571ca6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x571ca6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x571ca6` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(unique, 0x17200, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x571ca8` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 203 | `0x571ca8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 204 | `0x571ca8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x571ca8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x571ca8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x571ca8` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x571ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x571cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 210 | `0x571cab` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x571cab` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x571cab` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x571cab` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x571cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x571cae` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 216 | `0x571cae` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 217 | `0x571cae` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 218 | `0x571cae` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x571caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x571caf` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 221 | `0x571caf` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 222 | `0x571caf` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 223 | `0x571caf` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| 224 | `0x571caf` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 225 | `0x571caf` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 226 | `0x571caf` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 227 | `0x571caf` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| 228 | `0x571caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x571caf` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 230 | `0x571caf` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 231 | `0x571caf` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 232 | `0x571caf` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| 233 | `0x571caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 234 | `0x571caf` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 235 | `0x571caf` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 236 | `0x571caf` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 237 | `0x571caf` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |
| 238 | `0x571caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |