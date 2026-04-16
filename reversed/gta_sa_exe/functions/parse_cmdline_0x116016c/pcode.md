# P-code Listing: `parse_cmdline`

> **Function:** `parse_cmdline` | **Entry:** `0x116016c` | **Total ops:** 231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160174` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1160176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x116017a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x116017e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x1160184` | **CBRANCH** | `` | `(ram, 0x116018f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1160184` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x1160184` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1160189` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x116018d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 9 | `0x116018d` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x116018d` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x116018f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x116018f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 13 | `0x116018f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x116018f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x116018f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x116018f` | **MULTIEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1160192` | **CBRANCH** | `` | `(ram, 0x11601a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1160196` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 19 | `0x116019b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x116019e` | **COPY** | `(register, 0x4, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11601a0` | **BRANCH** | `` | `(ram, 0x11601cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x11601a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x11601a2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x11601a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x11601a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x11601a6` | **CBRANCH** | `` | `(ram, 0x11601ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x11601a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x11601aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x11601ac` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x11601ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x11601ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x11601af` | **INT_ZEXT** | `(unique, 0x10000015, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x11601b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x11601b3` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x10000099, 4)` | Integer addition |
| 35 | `0x11601b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x11601b3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 37 | `0x11601b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x11601b3` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x11601b3` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000015, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x11601b3` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| 41 | `0x11601b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x11601ba` | **CBRANCH** | `` | `(ram, 0x11601c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x11601bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x11601bc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x11601bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x11601be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x11601c0` | **CBRANCH** | `` | `(ram, 0x11601c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x11601c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x11601c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x11601c6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x11601c7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x11601c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x11601c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x11601c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x11601c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x11601cd` | **CBRANCH** | `` | `(ram, 0x1160201, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11601cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x11601cf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x11601cf` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x11601cf` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x11601d1` | **CBRANCH** | `` | `(ram, 0x116018f, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 62 | `0x11601d1` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x11601d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x11601d6` | **CBRANCH** | `` | `(ram, 0x11601dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x11601d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x11601db` | **CBRANCH** | `` | `(ram, 0x116018f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x11601dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x11601df` | **CBRANCH** | `` | `(ram, 0x11601e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x11601e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x11601e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x11601e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x11601e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x11601e5` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x11601e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0x11601e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x11601e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x11601e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x11601e9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x11601e9` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x11601ec` | **CBRANCH** | `` | `(ram, 0x11602c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x11601f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x11601f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x11601f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x11601f7` | **CBRANCH** | `` | `(ram, 0x11601fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x11601f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x11601fc` | **CBRANCH** | `` | `(ram, 0x1160204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x11601fe` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x11601ff` | **BRANCH** | `` | `(ram, 0x11601f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x1160201` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x1160202` | **BRANCH** | `` | `(ram, 0x11601e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1160204` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x1160204` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x1160207` | **CBRANCH** | `` | `(ram, 0x11602c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x116020d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x1160211` | **CBRANCH** | `` | `(ram, 0x116021c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x1160211` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1160216` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x116021a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 99 | `0x116021a` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x116021c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 101 | `0x116021c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x116021c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 103 | `0x116021c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x116021e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x116021e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x116021e` | **MULTIEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1160220` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x1160221` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1160223` | **BRANCH** | `` | `(ram, 0x1160227, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x1160225` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x1160226` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x1160227` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x1160227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 114 | `0x1160227` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1160227` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x116022a` | **CBRANCH** | `` | `(ram, 0x1160225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x116022c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x116022c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x116022f` | **CBRANCH** | `` | `(ram, 0x1160257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x116022f` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x1160231` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x1160231` | **INT_AND** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x1160234` | **CBRANCH** | `` | `(ram, 0x1160255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x1160234` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x1160236` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 126 | `0x116023a` | **CBRANCH** | `` | `(ram, 0x1160248, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x116023c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x116023f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x116023f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x1160242` | **CBRANCH** | `` | `(ram, 0x1160248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1160248` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x1160248` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x116024a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x116024a` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x116024c` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 136 | `0x1160255` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x1160255` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1160255` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1160255` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006a, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1160255` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1160257` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x1160259` | **CBRANCH** | `` | `(ram, 0x1160268, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 143 | `0x1160259` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1160259` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1160259` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000058, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1160259` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000067, 1), (unique, 0x1000006c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1160259` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x116025b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x116025d` | **CBRANCH** | `` | `(ram, 0x1160263, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x116025f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 151 | `0x1160262` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x1160263` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x1160263` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x1160263` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 155 | `0x1160263` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x1160265` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 157 | `0x1160266` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x1160268` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x116026a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x116026c` | **CBRANCH** | `` | `(ram, 0x11602b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1160272` | **CBRANCH** | `` | `(ram, 0x116027e, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 162 | `0x1160272` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000060, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 163 | `0x1160274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x1160277` | **CBRANCH** | `` | `(ram, 0x11602b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x1160279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x116027c` | **CBRANCH** | `` | `(ram, 0x11602b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1160280` | **CBRANCH** | `` | `(ram, 0x11602b0, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x1160282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x1160284` | **CBRANCH** | `` | `(ram, 0x116029f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x1160286` | **INT_ZEXT** | `(unique, 0x10000040, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x1160289` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000a1, 4)` | Integer addition |
| 172 | `0x1160289` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x1160289` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 174 | `0x1160289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x1160289` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x1160289` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x1160289` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| 178 | `0x1160289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1160290` | **CBRANCH** | `` | `(ram, 0x1160298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x1160292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 181 | `0x1160294` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x1160295` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x1160296` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 184 | `0x1160296` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x1160296` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 186 | `0x1160298` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 187 | `0x1160298` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1160298` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x116029a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 190 | `0x116029c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x116029d` | **BRANCH** | `` | `(ram, 0x11602ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x116029f` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 193 | `0x11602a2` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 194 | `0x11602a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x11602a2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 196 | `0x11602a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x11602a2` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x11602a2` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000044, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x11602a2` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 200 | `0x11602a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x11602a9` | **CBRANCH** | `` | `(ram, 0x11602ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x11602ab` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x11602ac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x11602ac` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x11602ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x11602ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 207 | `0x11602ae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x11602ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 209 | `0x11602ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x11602ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000077, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x11602b0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x11602b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x11602b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x11602b1` | **BRANCH** | `` | `(ram, 0x116021e, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x11602b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x11602b8` | **CBRANCH** | `` | `(ram, 0x11602be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x11602ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 218 | `0x11602bd` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x11602be` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x11602be` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x11602be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x11602be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x11602c3` | **BRANCH** | `` | `(ram, 0x11601e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x11602cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x11602cd` | **CBRANCH** | `` | `(ram, 0x11602d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x11602cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 227 | `0x11602d2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 228 | `0x11602d2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x11602d2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 230 | `0x11602d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |