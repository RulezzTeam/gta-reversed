# P-code Listing: `FUN_008210cd`

> **Function:** `FUN_008210cd` | **Entry:** `0x8210cd` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `?` | `0x858110` | — | — | No |
| `Unlink` | `0x820ce6` | ULI | [method.md](../ULI_Unlink_0x820ce6/method.md) | No |
| `?` | `0x85807c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| char | char | — |
| ULI * | ULI | [doc](../../types/structs/ULI/ULI.md) |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8210d2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8210dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x8210df` | **CBRANCH** | `` | `(ram, 0x82118d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x8210df` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x8210ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x8210ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4)` | Load value from memory address |
| 6 | `0x8210ec` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8210ec` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x8210ef` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x8210ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x8210ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x8210f2` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 12 | `0x8210f2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8210f6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x400001, 4)` | Integer addition |
| 14 | `0x8210f6` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8210f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x8210f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000aa, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x8210fb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x8210fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x8210fe` | **CBRANCH** | `` | `(ram, 0x8210f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x821100` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000da, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 21 | `0x821100` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x821108` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x821108` | **COPY** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82110b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x82110b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000be, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x82110d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x82110e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x821110` | **CBRANCH** | `` | `(ram, 0x82110b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x821115` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | Integer subtraction |
| 30 | `0x821115` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 31 | `0x821115` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x821117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x821119` | **CBRANCH** | `` | `(ram, 0x821124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x82111e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x82111e` | **COPY** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x82111e` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x821120` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x821120` | **CBRANCH** | `` | `(ram, 0x821122, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x821120` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x821120` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x821120` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x821120` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 43 | `0x821120` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x821120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 45 | `0x821120` | **CBRANCH** | `` | `(ram, 0x821120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x821120` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x821120` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x821120` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x821120` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x821120` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 51 | `0x821120` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x821122` | **CBRANCH** | `` | `(ram, 0x82112a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x821122` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x821124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4)` | Load value from memory address |
| 55 | `0x821124` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x821126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x821128` | **CBRANCH** | `` | `(ram, 0x8210ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x821128` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x82112a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x82112a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x82112c` | **CBRANCH** | `` | `(ram, 0x82118b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x82112e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x82112e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4)` | Load value from memory address |
| 64 | `0x82112e` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x821131` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 66 | `0x821131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x821131` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x821131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x821135` | **CBRANCH** | `` | `(ram, 0x82118b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x821137` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 71 | `0x821137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x821137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x82113a` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 74 | `0x82113a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x82113a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x82113d` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 77 | `0x82113d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x82113f` | **LOAD** | `(unique, 0x100000fe, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x82113f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x821144` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 81 | `0x821144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x821144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x821147` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 84 | `0x821147` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x821149` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 86 | `0x821149` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x82114b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x82114d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 89 | `0x82114d` | **INT_NOTEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x821151` | **CBRANCH** | `` | `(ram, 0x82115c, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 91 | `0x821151` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000ca, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x821151` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x821151` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x821151` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x821153` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000009d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x821156` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100000a1, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x821157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x82115c` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100000a1, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 99 | `0x821162` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 100 | `0x821162` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x82116d` | **CALL** | `` | `(ram, 0x858110, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x82116d` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x821173` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x821173` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x821178` | **CALL** | `` | `(ram, 0x820ce6, 8), (register, 0xc, 4)` | Direct function call |
| 106 | `0x821178` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x82117e` | **CALL** | `` | `(ram, 0x85807c, 8), (register, 0xc, 4)` | Direct function call |
| 108 | `0x82117e` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x821184` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x82118d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 111 | `0x82118d` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x82118d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x821192` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x821192` | **COPY** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |