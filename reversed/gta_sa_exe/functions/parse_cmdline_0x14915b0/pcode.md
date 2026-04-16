# P-code Listing: `parse_cmdline`

> **Function:** `parse_cmdline` | **Entry:** `0x14915b0` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| int * | int | — |
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14915b8` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14915ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14915be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x14915c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x14915c8` | **CBRANCH** | `` | `(ram, 0x14915d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x14915c8` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x14915c8` | **COPY** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14915cd` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14915d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 9 | `0x14915d1` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x14915d1` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14915d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x14915d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 13 | `0x14915d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14915d3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14915d3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14915d3` | **MULTIEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14915d6` | **CBRANCH** | `` | `(ram, 0x14915e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14915da` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 19 | `0x14915df` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x14915e2` | **COPY** | `(register, 0x4, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14915e4` | **BRANCH** | `` | `(ram, 0x1491613, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14915e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x14915e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x14915e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x14915e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14915ea` | **CBRANCH** | `` | `(ram, 0x14915f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14915ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x14915ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x14915f0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x14915f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x14915f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x14915f3` | **INT_ZEXT** | `(unique, 0x10000015, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x14915f6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x14915f7` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000015, 4), (const, 0x10015c01, 4)` | Integer addition |
| 35 | `0x14915f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x14915f7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 37 | `0x14915f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x14915f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14915fe` | **CBRANCH** | `` | `(ram, 0x149160c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1491600` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x1491600` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x1491600` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x1491602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x1491604` | **CBRANCH** | `` | `(ram, 0x149160b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1491606` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x1491608` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 47 | `0x149160a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x149160b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x149160b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x149160c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x149160c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x149160c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1491611` | **CBRANCH** | `` | `(ram, 0x1491645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1491613` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1491613` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1491613` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1491613` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x1491615` | **CBRANCH** | `` | `(ram, 0x14915d3, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 59 | `0x1491615` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1491617` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x149161a` | **CBRANCH** | `` | `(ram, 0x1491621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x149161c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x149161f` | **CBRANCH** | `` | `(ram, 0x14915d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1491621` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x1491623` | **CBRANCH** | `` | `(ram, 0x1491629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1491625` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x1491625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x1491629` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1491629` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1491629` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x149162d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 72 | `0x149162d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x149162d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x149162d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x149162d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x149162d` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x1491630` | **CBRANCH** | `` | `(ram, 0x149170c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1491636` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 79 | `0x1491636` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x1491638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x149163b` | **CBRANCH** | `` | `(ram, 0x1491642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x149163d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x1491640` | **CBRANCH** | `` | `(ram, 0x1491648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1491642` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x1491643` | **BRANCH** | `` | `(ram, 0x1491636, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x1491645` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x1491646` | **BRANCH** | `` | `(ram, 0x1491629, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x1491648` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 89 | `0x1491648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x149164b` | **CBRANCH** | `` | `(ram, 0x149170c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1491651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x1491655` | **CBRANCH** | `` | `(ram, 0x1491660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x1491655` | **COPY** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x149165a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x149165e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 96 | `0x149165e` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1491660` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 98 | `0x1491660` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x1491660` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x1491660` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x1491662` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1491662` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1491662` | **MULTIEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x1491664` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x1491665` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x1491667` | **BRANCH** | `` | `(ram, 0x149166b, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x1491669` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x149166a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x149166b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x149166b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 111 | `0x149166b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x149166b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x149166e` | **CBRANCH** | `` | `(ram, 0x1491669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x1491670` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 115 | `0x1491670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x1491673` | **CBRANCH** | `` | `(ram, 0x149169b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x1491673` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1491675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x1491675` | **INT_AND** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x1491678` | **CBRANCH** | `` | `(ram, 0x1491699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x1491678` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x149167a` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 123 | `0x149167e` | **CBRANCH** | `` | `(ram, 0x149168c, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1491680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x1491683` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x1491683` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x1491686` | **CBRANCH** | `` | `(ram, 0x149168c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x149168c` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x149168c` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x149168e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000085, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x149168e` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x1491690` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 133 | `0x1491699` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x1491699` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000089, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1491699` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1491699` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006a, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1491699` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x149169b` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x149169d` | **CBRANCH** | `` | `(ram, 0x14916ac, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 140 | `0x149169d` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x149169d` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x149169d` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000058, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x149169d` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000067, 1), (unique, 0x1000006c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x149169d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x149169f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x14916a1` | **CBRANCH** | `` | `(ram, 0x14916a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14916a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 148 | `0x14916a6` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x14916a7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 150 | `0x14916a7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x14916a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 152 | `0x14916a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x14916a9` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 154 | `0x14916aa` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x14916ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x14916ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x14916b0` | **CBRANCH** | `` | `(ram, 0x14916fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x14916b6` | **CBRANCH** | `` | `(ram, 0x14916c2, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 159 | `0x14916b6` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000060, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 160 | `0x14916b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x14916bb` | **CBRANCH** | `` | `(ram, 0x14916fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x14916bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x14916c0` | **CBRANCH** | `` | `(ram, 0x14916fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x14916c4` | **CBRANCH** | `` | `(ram, 0x14916f4, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x14916c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x14916c8` | **CBRANCH** | `` | `(ram, 0x14916e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x14916ca` | **INT_ZEXT** | `(unique, 0x10000040, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x14916cd` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x10000040, 4), (const, 0x10015c01, 4)` | Integer addition |
| 169 | `0x14916cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x14916cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 171 | `0x14916cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x14916cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x14916d4` | **CBRANCH** | `` | `(ram, 0x14916dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x14916d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 175 | `0x14916d8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x14916d9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x14916da` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 178 | `0x14916da` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x14916da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 180 | `0x14916dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x14916dc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x14916dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x14916de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 184 | `0x14916e0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x14916e1` | **BRANCH** | `` | `(ram, 0x14916f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x14916e3` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 187 | `0x14916e6` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000044, 4), (const, 0x10015c01, 4)` | Integer addition |
| 188 | `0x14916e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x14916e6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 190 | `0x14916e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 191 | `0x14916e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x14916ed` | **CBRANCH** | `` | `(ram, 0x14916f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x14916ef` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x14916f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 195 | `0x14916f0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x14916f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x14916f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 198 | `0x14916f2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x14916f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x14916f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14916f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000077, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x14916f4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x14916f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14916f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x14916f5` | **BRANCH** | `` | `(ram, 0x1491662, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x14916fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x14916fc` | **CBRANCH** | `` | `(ram, 0x1491702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x14916fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 209 | `0x1491701` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x1491702` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 211 | `0x1491702` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x1491702` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 213 | `0x1491702` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x1491707` | **BRANCH** | `` | `(ram, 0x149162d, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x149170f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x1491711` | **CBRANCH** | `` | `(ram, 0x1491716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x1491713` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 218 | `0x1491716` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 219 | `0x1491716` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 220 | `0x1491716` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 221 | `0x149171b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |