# P-code Listing: `parse_cmdline`

> **Function:** `parse_cmdline` | **Entry:** `0x14b31d1` | **Total ops:** 231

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
| byte * | byte | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b31d9` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b31db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14b31df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x14b31e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x14b31e9` | **CBRANCH** | `` | `(ram, 0x14b31f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x14b31e9` | **COPY** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x14b31e9` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b31ee` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14b31f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 9 | `0x14b31f2` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x14b31f2` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14b31f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x14b31f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 13 | `0x14b31f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14b31f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14b31f4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14b31f4` | **MULTIEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14b31f7` | **CBRANCH** | `` | `(ram, 0x14b3207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b31fb` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 19 | `0x14b3200` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x14b3203` | **COPY** | `(register, 0x4, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14b3205` | **BRANCH** | `` | `(ram, 0x14b3234, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14b3207` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x14b3207` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x14b3207` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x14b3209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x14b320b` | **CBRANCH** | `` | `(ram, 0x14b3212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14b320d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x14b320f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x14b3211` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x14b3212` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x14b3212` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x14b3214` | **INT_ZEXT** | `(unique, 0x10000015, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x14b3217` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x14b3218` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x10000099, 4)` | Integer addition |
| 35 | `0x14b3218` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x14b3218` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 37 | `0x14b3218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x14b3218` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x14b3218` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000015, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x14b3218` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| 41 | `0x14b3218` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14b321f` | **CBRANCH** | `` | `(ram, 0x14b322d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b3221` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x14b3221` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x14b3221` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x14b3223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x14b3225` | **CBRANCH** | `` | `(ram, 0x14b322c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x14b3227` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x14b3229` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x14b322b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x14b322c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x14b322c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x14b322d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x14b322d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14b322d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x14b3232` | **CBRANCH** | `` | `(ram, 0x14b3266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x14b3234` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b3234` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b3234` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x10000049, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b3234` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14b3236` | **CBRANCH** | `` | `(ram, 0x14b31f4, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 62 | `0x14b3236` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x14b3238` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x14b323b` | **CBRANCH** | `` | `(ram, 0x14b3242, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x14b323d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x14b3240` | **CBRANCH** | `` | `(ram, 0x14b31f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14b3242` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x14b3244` | **CBRANCH** | `` | `(ram, 0x14b324a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x14b3246` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x14b3246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x14b324a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14b324a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14b324a` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x14b324e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0x14b324e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x14b324e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b324e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b324e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b324e` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x14b3251` | **CBRANCH** | `` | `(ram, 0x14b332d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x14b3257` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x14b3257` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x14b3259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x14b325c` | **CBRANCH** | `` | `(ram, 0x14b3263, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14b325e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x14b3261` | **CBRANCH** | `` | `(ram, 0x14b3269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x14b3263` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x14b3264` | **BRANCH** | `` | `(ram, 0x14b3257, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x14b3266` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x14b3267` | **BRANCH** | `` | `(ram, 0x14b324a, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x14b3269` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x14b3269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x14b326c` | **CBRANCH** | `` | `(ram, 0x14b332d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x14b3272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x14b3276` | **CBRANCH** | `` | `(ram, 0x14b3281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x14b3276` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x14b327b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x14b327f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 99 | `0x14b327f` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x14b3281` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 101 | `0x14b3281` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x14b3281` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 103 | `0x14b3281` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x14b3283` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14b3283` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14b3283` | **MULTIEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x14b3285` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14b3286` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x14b3288` | **BRANCH** | `` | `(ram, 0x14b328c, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x14b328a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x14b328b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x14b328c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x14b328c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 114 | `0x14b328c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14b328c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x14b328f` | **CBRANCH** | `` | `(ram, 0x14b328a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x14b3291` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x14b3291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x14b3294` | **CBRANCH** | `` | `(ram, 0x14b32bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x14b3294` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x14b3296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x14b3296` | **INT_AND** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x14b3299` | **CBRANCH** | `` | `(ram, 0x14b32ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x14b3299` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x14b329b` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 126 | `0x14b329f` | **CBRANCH** | `` | `(ram, 0x14b32ad, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x14b32a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x14b32a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x14b32a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x14b32a7` | **CBRANCH** | `` | `(ram, 0x14b32ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x14b32ad` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x14b32ad` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x14b32af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x14b32af` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006b, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x14b32b1` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000058, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 136 | `0x14b32ba` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x14b32ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14b32ba` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14b32ba` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006a, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14b32ba` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x14b32bc` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x14b32be` | **CBRANCH** | `` | `(ram, 0x14b32cd, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 143 | `0x14b32be` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14b32be` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14b32be` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000058, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14b32be` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000067, 1), (unique, 0x1000006c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14b32be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x14b32c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x14b32c2` | **CBRANCH** | `` | `(ram, 0x14b32c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x14b32c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 151 | `0x14b32c7` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x14b32c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x14b32c8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x14b32c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 155 | `0x14b32c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x14b32ca` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 157 | `0x14b32cb` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x14b32cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x14b32cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x14b32d1` | **CBRANCH** | `` | `(ram, 0x14b331b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x14b32d7` | **CBRANCH** | `` | `(ram, 0x14b32e3, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 162 | `0x14b32d7` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000060, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 163 | `0x14b32d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x14b32dc` | **CBRANCH** | `` | `(ram, 0x14b331b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x14b32de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x14b32e1` | **CBRANCH** | `` | `(ram, 0x14b331b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x14b32e5` | **CBRANCH** | `` | `(ram, 0x14b3315, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x14b32e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x14b32e9` | **CBRANCH** | `` | `(ram, 0x14b3304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x14b32eb` | **INT_ZEXT** | `(unique, 0x10000040, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x14b32ee` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000a1, 4)` | Integer addition |
| 172 | `0x14b32ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x14b32ee` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 174 | `0x14b32ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x14b32ee` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x14b32ee` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000040, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x14b32ee` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| 178 | `0x14b32ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14b32f5` | **CBRANCH** | `` | `(ram, 0x14b32fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x14b32f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 181 | `0x14b32f9` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x14b32fa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x14b32fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 184 | `0x14b32fb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x14b32fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 186 | `0x14b32fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 187 | `0x14b32fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x14b32fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x14b32ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 190 | `0x14b3301` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x14b3302` | **BRANCH** | `` | `(ram, 0x14b3313, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x14b3304` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 193 | `0x14b3307` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 194 | `0x14b3307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x14b3307` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 196 | `0x14b3307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x14b3307` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x14b3307` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000044, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x14b3307` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 200 | `0x14b3307` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x14b330e` | **CBRANCH** | `` | `(ram, 0x14b3313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x14b3310` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x14b3311` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 204 | `0x14b3311` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x14b3311` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x14b3313` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 207 | `0x14b3313` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x14b3313` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 209 | `0x14b3313` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14b3313` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000077, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x14b3315` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x14b3315` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14b3315` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x14b3316` | **BRANCH** | `` | `(ram, 0x14b3283, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x14b331b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x14b331d` | **CBRANCH** | `` | `(ram, 0x14b3323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x14b331f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 218 | `0x14b3322` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x14b3323` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x14b3323` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x14b3323` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x14b3323` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x14b3328` | **BRANCH** | `` | `(ram, 0x14b324e, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x14b3330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x14b3332` | **CBRANCH** | `` | `(ram, 0x14b3337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x14b3334` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 227 | `0x14b3337` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 228 | `0x14b3337` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x14b3337` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 230 | `0x14b333c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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