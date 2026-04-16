# P-code Listing: `FUN_00791f82`

> **Function:** `FUN_00791f82` | **Entry:** `0x791f82` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785f11` | `0x785f11` | — | [method.md](../FUN_00785f11_0x785f11/method.md) | No |
| `FUN_0078cb70` | `0x78cb70` | — | [method.md](../FUN_0078cb70_0x78cb70/method.md) | No |
| `FUN_00787995` | `0x787995` | — | [method.md](../FUN_00787995_0x787995/method.md) | No |
| `FUN_0078d3f8` | `0x78d3f8` | — | [method.md](../FUN_0078d3f8_0x78d3f8/method.md) | No |
| `FUN_0078d961` | `0x78d961` | — | [method.md](../FUN_0078d961_0x78d961/method.md) | No |
| `FUN_0078ed33` | `0x78ed33` | — | [method.md](../FUN_0078ed33_0x78ed33/method.md) | No |
| `FUN_0079142a` | `0x79142a` | — | [method.md](../FUN_0079142a_0x79142a/method.md) | No |
| `FUN_0078fa8a` | `0x78fa8a` | — | [method.md](../FUN_0078fa8a_0x78fa8a/method.md) | No |
| `FUN_00791936` | `0x791936` | — | [method.md](../FUN_00791936_0x791936/method.md) | No |
| `FUN_00791bfb` | `0x791bfb` | — | [method.md](../FUN_00791bfb_0x791bfb/method.md) | No |
| `FUN_0078fc58` | `0x78fc58` | — | [method.md](../FUN_0078fc58_0x78fc58/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791f85` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x791f87` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x791f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x791f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x791f8a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x791f8a` | **CBRANCH** | `` | `(ram, 0x791fb0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x791f8d` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x791f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x791f8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x791f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x791f90` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x791f90` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x791f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x791f90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x791f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x791f95` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x791f95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x791f95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x791f98` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x791f98` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x791f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x791f98` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x791f9b` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x791f9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x791f9b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 25 | `0x791f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x791f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x791f9f` | **CBRANCH** | `` | `(ram, 0x791fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x791fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 29 | `0x791fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x791fa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 31 | `0x791fa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x791fa9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x791faa` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x791faa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x791faa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 36 | `0x791faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x791fad` | **CBRANCH** | `` | `(ram, 0x791f8d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x791fb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 39 | `0x791fb7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 40 | `0x791fb9` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x791fc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cb70, 8)` | Direct function call |
| | | | | | |
| 42 | `0x791fc6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x791fc8` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x791fd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x787995, 8)` | Direct function call |
| | | | | | |
| 45 | `0x791fd5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x791fd7` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x791fdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78d3f8, 8)` | Direct function call |
| | | | | | |
| 48 | `0x791fe4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x791fe6` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x791fee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 51 | `0x791ff3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x791ff5` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x791ff9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78d961, 8)` | Direct function call |
| | | | | | |
| 54 | `0x791ffe` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 55 | `0x792000` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x792004` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78ed33, 8)` | Direct function call |
| | | | | | |
| 57 | `0x792009` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x79200b` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x79200f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79142a, 8)` | Direct function call |
| | | | | | |
| 60 | `0x792014` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 61 | `0x792016` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x792018` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 63 | `0x792018` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x792018` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 65 | `0x792018` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x792018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x79201c` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 68 | `0x79201c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x79201c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x792023` | **CBRANCH** | `` | `(ram, 0x792041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x792027` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78fa8a, 8)` | Direct function call |
| | | | | | |
| 72 | `0x79202c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x79202e` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x792030` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 75 | `0x792030` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x792030` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 77 | `0x792030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x792030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x792034` | **CBRANCH** | `` | `(ram, 0x792041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x792038` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x791936, 8)` | Direct function call |
| | | | | | |
| 81 | `0x79203d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 82 | `0x79203f` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x792043` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 84 | `0x792048` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x79204a` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x79204e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cb70, 8)` | Direct function call |
| | | | | | |
| 87 | `0x792053` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x792055` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x792059` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x791bfb, 8)` | Direct function call |
| | | | | | |
| 90 | `0x79205e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x792060` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x792064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78fc58, 8)` | Direct function call |
| | | | | | |
| 93 | `0x792069` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 94 | `0x79206b` | **CBRANCH** | `` | `(ram, 0x79206f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x79206d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x79206f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x792070` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |