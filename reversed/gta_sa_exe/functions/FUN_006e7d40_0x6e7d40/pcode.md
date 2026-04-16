# P-code Listing: `FUN_006e7d40`

> **Function:** `FUN_006e7d40` | **Entry:** `0x6e7d40` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e5a40` | `0x6e5a40` | — | [method.md](../FUN_006e5a40_0x6e5a40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7d4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e7d4e` | **CBRANCH** | `` | `(ram, 0x6e7d5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e7d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6e7d54` | **CBRANCH** | `` | `(ram, 0x6e7ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e7d62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6e7d68` | **CBRANCH** | `` | `(ram, 0x6e7d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e7d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6e7d6c` | **CBRANCH** | `` | `(ram, 0x6e7ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6e7d94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 9 | `0x6e7d94` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6e7dbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x1c, 4), (stack, 0x20, 4), (...` | Direct function call |
| 11 | `0x6e7dbd` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6e7dea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e5a40, 8), (stack, 0x34, 4), (stack, 0x38, 4), (...` | Direct function call |
| 13 | `0x6e7dea` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x6e7df5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6e7df5` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e7df5` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 17 | `0x6e7df5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6e7e05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6e7e05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 20 | `0x6e7e05` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e7e05` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 22 | `0x6e7e05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6e7e0c` | **CBRANCH** | `` | `(ram, 0x6e7e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e7e0c` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6e7e0e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x6e7e0e` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e7e0e` | **INT_MULT** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 28 | `0x6e7e0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4), (unique, 0x100000c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6e7e15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6e7e15` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e7e15` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 32 | `0x6e7e15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (unique, 0x100000cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6e7e1c` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000016a, 2), (unique, 0x1000016c, 2)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x6e7e1c` | **CBRANCH** | `` | `(ram, 0x6e7e22, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e7e1c` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x6e7e1c` | **CAST** | `(unique, 0x1000016a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 37 | `0x6e7e1c` | **CAST** | `(unique, 0x1000016c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6e7e2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x6e7e2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 40 | `0x6e7e2e` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e7e2e` | **INT_MULT** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 42 | `0x6e7e2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6e7e35` | **CBRANCH** | `` | `(ram, 0x6e7e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6e7e37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x6e7e37` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e7e37` | **INT_MULT** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 47 | `0x6e7e37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (unique, 0x100000dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6e7e3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6e7e3e` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e7e3e` | **INT_MULT** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 51 | `0x6e7e3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6e7e45` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000166, 2), (unique, 0x10000168, 2)` | Signed integer less-than (<) |
| 53 | `0x6e7e45` | **CBRANCH** | `` | `(ram, 0x6e7e4f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e7e45` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6e7e45` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x6e7e45` | **CAST** | `(unique, 0x10000166, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 57 | `0x6e7e45` | **CAST** | `(unique, 0x10000168, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e7e4d` | **BRANCH** | `` | `(ram, 0x6e7e75, 1)` | Unconditional jump to target address |
| 59 | `0x6e7e4d` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x6e7e4d` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6e7e57` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x6e7e57` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e7e57` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 64 | `0x6e7e57` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6e7e5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x6e7e5e` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e7e5e` | **INT_MULT** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 68 | `0x6e7e5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6e7e65` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000162, 2), (unique, 0x10000164, 2)` | Signed integer less-than (<) |
| 70 | `0x6e7e65` | **CBRANCH** | `` | `(ram, 0x6e7e6f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6e7e65` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x6e7e65` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x6e7e65` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 74 | `0x6e7e65` | **CAST** | `(unique, 0x10000162, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 75 | `0x6e7e65` | **CAST** | `(unique, 0x10000164, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6e7e73` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6e7e73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000136, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6e7e73` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x6e7e73` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 80 | `0x6e7e73` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6e7e75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000012e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6e7e75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6e7e75` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x6e7e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 85 | `0x6e7e7b` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x6e7e7b` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e7e7b` | **INT_MULT** | `(unique, 0x100000fc, 4)` | `(ram, 0xc22884, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x6e7e7b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (unique, 0x100000fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6e7e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 90 | `0x6e7e87` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x6e7e87` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc22856, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e7e87` | **INT_MULT** | `(unique, 0x10000104, 4)` | `(ram, 0xc22884, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x6e7e87` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x6e7e8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 95 | `0x6e7e8f` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x6e7e8f` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc22858, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e7e8f` | **INT_MULT** | `(unique, 0x1000010c, 4)` | `(ram, 0xc22884, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x6e7e8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000010c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6e7e97` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc22884, 4), (const, 0x8, 4)` | Integer multiplication |
| 100 | `0x6e7e97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 101 | `0x6e7e97` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 102 | `0x6e7e97` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 103 | `0x6e7e97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 104 | `0x6e7e97` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x6e7ea1` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4c, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x6e7ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x6e7ea4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc22884, 4), (const, 0x8, 4)` | Integer multiplication |
| 108 | `0x6e7ea4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x6e7ea4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 110 | `0x6e7ea4` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e7ea4` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6e7eac` | **CBRANCH** | `` | `(ram, 0x6e7eb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6e7eae` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfffd, 2)` | Bitwise AND |
| | | | | | |
| 114 | `0x6e7eb1` | **BRANCH** | `` | `(ram, 0x6e7eb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6e7eb3` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise OR |
| | | | | | |
| 116 | `0x6e7eb6` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4c, 1), (const, 0x2, 1)` | Bitwise AND |
| 117 | `0x6e7eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x6e7eb6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x6e7eb9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc22884, 4), (const, 0x8, 4)` | Integer multiplication |
| 120 | `0x6e7eb9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000084, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x6e7eb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (register, 0x...` | Store value to memory address |
| 122 | `0x6e7eb9` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e7eb9` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6e7ec1` | **CBRANCH** | `` | `(ram, 0x6e7ed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6e7ec3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc22884, 4), (const, 0x8, 4)` | Integer multiplication |
| 126 | `0x6e7ec3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000088, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 127 | `0x6e7ec3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 128 | `0x6e7ec3` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 129 | `0x6e7ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 130 | `0x6e7ec3` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x6e7ecb` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc22884, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x6e7ecc` | **COPY** | `(ram, 0xc22884, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x6e7ed6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x6e7ed6` | **COPY** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6e7ed7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc22884, 4), (const, 0x8, 4)` | Integer multiplication |
| 136 | `0x6e7ed7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 137 | `0x6e7ed7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 138 | `0x6e7ed7` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 139 | `0x6e7ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 140 | `0x6e7ed7` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x6e7edf` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc22884, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x6e7ee6` | **COPY** | `(ram, 0xc22884, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6e7eea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x6e7eea` | **COPY** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| 145 | `0x6e7eea` | **COPY** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| 146 | `0x6e7eea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x6e7eea` | **COPY** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| 148 | `0x6e7eea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |