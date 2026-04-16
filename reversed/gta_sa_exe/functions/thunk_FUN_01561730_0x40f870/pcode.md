# P-code Listing: `thunk_FUN_01561730`

> **Function:** `thunk_FUN_01561730` | **Entry:** `0x40f870` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156173d` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Integer addition |
| 1 | `0x156173d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156173d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1561747` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 4 | `0x156174a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x156174c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x156174c` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1561753` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Integer addition |
| 8 | `0x1561753` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 9 | `0x1561753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156175a` | **CBRANCH** | `` | `(ram, 0x1561764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156175f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Integer multiplication |
| 12 | `0x156175f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (unique, 0x10000045, 4)` | Integer addition |
| | | | | | |
| 13 | `0x1561762` | **BRANCH** | `` | `(ram, 0x156176b, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1561766` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 15 | `0x156176b` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x6a00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1561775` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x156177c` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x156177e` | **INT_ADD** | `(unique, 0x7900, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1561782` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 20 | `0x1561782` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7900, 4)` | Integer addition |
| | | | | | |
| 21 | `0x156178a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x156178d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x156178d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 24 | `0x1561793` | **CALL** | `(unique, 0x10000059, 4)` | `(ram, 0x72f420, 8), (unique, 0x6c00, 4), (const, 0x0, 4)` | Direct function call |
| 25 | `0x1561793` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1561798` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x156179d` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 28 | `0x156179d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x156179d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x15617a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 2)` | Store value to memory address |
| | | | | | |
| 31 | `0x15617a3` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x15617a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x15617a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x15617a6` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x15617ab` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 36 | `0x15617ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 37 | `0x15617ab` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x15617ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x15617ae` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 40 | `0x15617ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x15617ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x15617b1` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x15617b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 44 | `0x15617b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x15617b5` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x15617b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x15617b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x15617b8` | **SUBPIECE** | `(stack, 0x14, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0x15617bd` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x15617bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 2)` | Store value to memory address |
| 51 | `0x15617bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x15617c1` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 53 | `0x15617c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x15617c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x15617c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 56 | `0x15617c7` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x15617c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 58 | `0x15617c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x15617ce` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 60 | `0x15617ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x15617ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x15617d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x15617d8` | **CBRANCH** | `` | `(ram, 0x15617fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x15617da` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6f00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 65 | `0x15617dd` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 66 | `0x15617dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 67 | `0x15617dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x15617e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x15617e6` | **CBRANCH** | `` | `(ram, 0x15617f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x15617eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Integer multiplication |
| 71 | `0x15617eb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6f00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 72 | `0x15617f0` | **BRANCH** | `` | `(ram, 0x15617fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x15617f2` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 74 | `0x15617f5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 75 | `0x15617f9` | **BRANCH** | `` | `(ram, 0x15617fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x15617fb` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x15617fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x15617fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x15617fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x15617fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x1561802` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 82 | `0x1561802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x1561802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x1561805` | **CBRANCH** | `` | `(ram, 0x1561811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1561807` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 86 | `0x156180a` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x156180a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 88 | `0x156180a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x156180d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 90 | `0x156180f` | **BRANCH** | `` | `(ram, 0x1561814, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1561811` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x1561811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x1561811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x1561814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x1561814` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x1561818` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 97 | `0x1561818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x1561818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x156181b` | **CBRANCH** | `` | `(ram, 0x156182c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x156181d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 101 | `0x1561820` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer addition |
| 102 | `0x1561820` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 103 | `0x1561824` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x1561824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 105 | `0x1561824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1561827` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x156182a` | **BRANCH** | `` | `(ram, 0x156182f, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x156182c` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x156182c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x156182c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x156182f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x1561834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x1561836` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 114 | `0x1561836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x1561836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x156183a` | **CBRANCH** | `` | `(ram, 0x1561843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x156183c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 118 | `0x156183e` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 119 | `0x156183e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 120 | `0x156183e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1561841` | **BRANCH** | `` | `(ram, 0x1561846, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x1561843` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x1561843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x1561843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x1561846` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 126 | `0x1561846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x1561846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x156184d` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 129 | `0x156184d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x156184d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1561850` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 132 | `0x1561850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1561850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1561853` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 135 | `0x1561853` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x1561853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1561856` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 138 | `0x1561856` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x1561856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1561859` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (stack, 0x18, 1)` | Bitwise exclusive OR |
| | | | | | |
| 141 | `0x156185b` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 142 | `0x156185e` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 143 | `0x1561860` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 144 | `0x1561860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 145 | `0x1561860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x1561866` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |