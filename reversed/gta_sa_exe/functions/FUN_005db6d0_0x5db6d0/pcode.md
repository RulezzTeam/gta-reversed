# P-code Listing: `FUN_005db6d0`

> **Function:** `FUN_005db6d0` | **Entry:** `0x5db6d0` | **Total ops:** 220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a3f70` | `0x5a3f70` | — | [method.md](../FUN_005a3f70_0x5a3f70/method.md) | No |
| `thunk_FUN_00401a13` | `0x6f9de0` | — | [method.md](../thunk_FUN_00401a13_0x6f9de0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort * | ushort | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db6d0` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x5db6d0` | **INT_RIGHT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000067, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x5db6d0` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5db6d5` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 4 | `0x5db6d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5db6d5` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5db6d5` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5db6d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5db6d8` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 9 | `0x5db6d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x5db6d8` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5db6d8` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5db6d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5db6dc` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x5db6dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5db6dc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 16 | `0x5db6dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x5db6dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5db6e0` | **CBRANCH** | `` | `(ram, 0x5db6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5db6e8` | **CALL** | `` | `(ram, 0x5a3f70, 8), (register, 0x4, 4)` | Direct function call |
| 20 | `0x5db6e8` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5db6e8` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5db6e8` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5db6e8` | **COPY** | `(unique, 0x10000061, 2)` | `(register, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5db6ed` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 25 | `0x5db6ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5db6ed` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5db6ed` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5db6ed` | **MULTIEQUAL** | `(register, 0xa, 2)` | `(register, 0xa, 2), (unique, 0x10000061, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5db6ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5db6f0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 31 | `0x5db6f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5db6f2` | **CBRANCH** | `` | `(ram, 0x5db754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5db6f4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x5db6f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5db6f6` | **CBRANCH** | `` | `(ram, 0x5db754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5db6f8` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 37 | `0x5db6f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5db6f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5db6fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5db6ff` | **CBRANCH** | `` | `(ram, 0x5db712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5db701` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 42 | `0x5db701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5db701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5db704` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5db70b` | **CBRANCH** | `` | `(ram, 0x5db72a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5db70d` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 47 | `0x5db70d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5db70d` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5db70d` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(unique, 0x17200, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5db70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5db710` | **BRANCH** | `` | `(ram, 0x5db72a, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5db712` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 53 | `0x5db712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5db712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5db715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5db717` | **CBRANCH** | `` | `(ram, 0x5db71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5db719` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 58 | `0x5db719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x5db719` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5db719` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5db719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5db71c` | **BRANCH** | `` | `(ram, 0x5db72a, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5db71e` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 64 | `0x5db71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x5db71e` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5db71e` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5db71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5db721` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x5db721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5db721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5db724` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 72 | `0x5db724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5db724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5db727` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 75 | `0x5db727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x5db727` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5db727` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5db727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5db72a` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4), (ram, 0xc03984, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5db72a` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(unique, 0x17200, 4), (ram, 0xc03994, 4), (ram, 0xc03994,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5db730` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 82 | `0x5db730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc03984, 4)` | Store value to memory address |
| 83 | `0x5db730` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5db730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5db733` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 86 | `0x5db733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x5db733` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5db733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5db73c` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 90 | `0x5db73c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5db73c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5db73f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x5db741` | **CBRANCH** | `` | `(ram, 0x5db746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5db741` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5db743` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 96 | `0x5db743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 97 | `0x5db743` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(unique, 0x10000051, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5db743` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5db743` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 100 | `0x5db743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5db746` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 102 | `0x5db746` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5db746` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(unique, 0x10000059, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5db746` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5db746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5db749` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 107 | `0x5db74b` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 108 | `0x5db74b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfe, 1)` | Store value to memory address |
| 109 | `0x5db74b` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5db74b` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5db74b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5db74f` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 113 | `0x5db74f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 114 | `0x5db74f` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5db74f` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5db74f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5db753` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x5db753` | **COPY** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |
| 119 | `0x5db753` | **COPY** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5db754` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 121 | `0x5db754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5db754` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x5db754` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| 124 | `0x5db754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5db75a` | **CALL** | `(unique, 0x1000007f, 4)` | `(ram, 0x6f9de0, 8), (register, 0x8, 4)` | Direct function call |
| 126 | `0x5db75a` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5db75a` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5db75a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5db75f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 130 | `0x5db75f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x5db762` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 132 | `0x5db762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5db762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5db76a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x5db76c` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xc03988, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x5db76c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000045, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5db773` | **CBRANCH** | `` | `(ram, 0x5db783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5db775` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 139 | `0x5db775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x5db775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5db778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x5db77a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 143 | `0x5db77a` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5db77a` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x5db77c` | **CBRANCH** | `` | `(ram, 0x5db79b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5db77e` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 147 | `0x5db77e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x5db77e` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5db77e` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5db77e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5db781` | **BRANCH** | `` | `(ram, 0x5db79b, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x5db783` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 153 | `0x5db783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5db783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x5db786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x5db788` | **CBRANCH** | `` | `(ram, 0x5db78f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5db78a` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 158 | `0x5db78a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x5db78a` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5db78a` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5db78a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5db78d` | **BRANCH** | `` | `(ram, 0x5db79b, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x5db78f` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 164 | `0x5db78f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 165 | `0x5db78f` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5db78f` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5db78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5db792` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 169 | `0x5db792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5db792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5db795` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 172 | `0x5db795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x5db795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5db798` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 175 | `0x5db798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x5db798` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5db798` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5db798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5db79b` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (ram, 0xc03984, 4), (ram, 0xc03984, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5db79b` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4), (ram, 0xc03994, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x5db7a0` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 182 | `0x5db7a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc03984, 4)` | Store value to memory address |
| 183 | `0x5db7a0` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5db7a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5db7a3` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 186 | `0x5db7a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x5db7a3` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5db7a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5db7ac` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 190 | `0x5db7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5db7ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5db7af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x5db7b1` | **CBRANCH** | `` | `(ram, 0x5db7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5db7b1` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x5db7b3` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 196 | `0x5db7b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 197 | `0x5db7b3` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(unique, 0x10000055, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5db7b3` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5db7b3` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 200 | `0x5db7b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5db7b6` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 202 | `0x5db7b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5db7b6` | **MULTIEQUAL** | `(ram, 0xc03984, 4)` | `(unique, 0x1000005d, 4), (ram, 0xc03984, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5db7b6` | **MULTIEQUAL** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (ram, 0xc03994, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5db7b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5db7b9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x5db7bb` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 208 | `0x5db7bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 209 | `0x5db7bb` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5db7bb` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5db7bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x5db7bf` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 213 | `0x5db7bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 214 | `0x5db7bf` | **INDIRECT** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5db7bf` | **INDIRECT** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5db7bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5db7c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 218 | `0x5db7c3` | **COPY** | `(ram, 0xc03984, 4)` | `(ram, 0xc03984, 4)` | Direct copy/assignment of a value |
| 219 | `0x5db7c3` | **COPY** | `(ram, 0xc03994, 4)` | `(ram, 0xc03994, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |