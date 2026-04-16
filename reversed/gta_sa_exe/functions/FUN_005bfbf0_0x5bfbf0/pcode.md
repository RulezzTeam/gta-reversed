_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005bfbf0`

> **Function:** `FUN_005bfbf0` | **Entry:** `0x5bfbf0` | **Total ops:** 1225

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfbf6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bfbfd` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bfc02` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5bfc02` | **COPY** | `(unique, 0x1000044c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x5bfc02` | **COPY** | `(unique, 0x100005e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5bfc04` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5bfc04` | **CBRANCH** | `` | `(ram, 0x5bfc06, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5bfc04` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x5bfc04` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5bfc04` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bfc04` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x5bfc04` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5bfc04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x5bfc04` | **CBRANCH** | `` | `(ram, 0x5bfc04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5bfc04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5bfc04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000450, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5bfc04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005e4, 4), (unique, 0x100005e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5bfc04` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5bfc04` | **COPY** | `(unique, 0x10000450, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x5bfc04` | **COPY** | `(unique, 0x100005e8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5bfc06` | **CBRANCH** | `` | `(ram, 0x5c0006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5bfc06` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5bfc0c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5bfc13` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5bfc18` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x5bfc18` | **COPY** | `(unique, 0x10000444, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 26 | `0x5bfc18` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5bfc1a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x5bfc1a` | **CBRANCH** | `` | `(ram, 0x5bfc1c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5bfc1a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x5bfc1a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5bfc1a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5bfc1a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 33 | `0x5bfc1a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 34 | `0x5bfc1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 35 | `0x5bfc1a` | **CBRANCH** | `` | `(ram, 0x5bfc1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5bfc1a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bfc1a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000444, 4), (unique, 0x10000448, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5bfc1a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005dc, 4), (unique, 0x100005e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5bfc1a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5bfc1a` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 41 | `0x5bfc1a` | **COPY** | `(unique, 0x100005e0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5bfc1c` | **CBRANCH** | `` | `(ram, 0x5c001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5bfc1c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5bfc22` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aeec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5bfc29` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5bfc2e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x5bfc2e` | **COPY** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 48 | `0x5bfc2e` | **COPY** | `(unique, 0x100005d4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5bfc30` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x5bfc30` | **CBRANCH** | `` | `(ram, 0x5bfc32, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5bfc30` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x5bfc30` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5bfc30` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5bfc30` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 55 | `0x5bfc30` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 56 | `0x5bfc30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 57 | `0x5bfc30` | **CBRANCH** | `` | `(ram, 0x5bfc30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5bfc30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5bfc30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5bfc30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005d4, 4), (unique, 0x100005d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5bfc30` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5bfc30` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 63 | `0x5bfc30` | **COPY** | `(unique, 0x100005d8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5bfc32` | **CBRANCH** | `` | `(ram, 0x5c003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5bfc32` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5bfc38` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aedc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5bfc3f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5bfc44` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x5bfc44` | **COPY** | `(unique, 0x10000434, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 70 | `0x5bfc44` | **COPY** | `(unique, 0x100005cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5bfc46` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x5bfc46` | **CBRANCH** | `` | `(ram, 0x5bfc48, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5bfc46` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x5bfc46` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5bfc46` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5bfc46` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 77 | `0x5bfc46` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x5bfc46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 79 | `0x5bfc46` | **CBRANCH** | `` | `(ram, 0x5bfc46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5bfc46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5bfc46` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5bfc46` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5bfc46` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5bfc46` | **COPY** | `(unique, 0x10000438, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 85 | `0x5bfc46` | **COPY** | `(unique, 0x100005d0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5bfc48` | **CBRANCH** | `` | `(ram, 0x5c0057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5bfc48` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x5bfc4e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5bfc55` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5bfc5a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x5bfc5a` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 92 | `0x5bfc5a` | **COPY** | `(unique, 0x100005c4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5bfc5c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x5bfc5c` | **CBRANCH** | `` | `(ram, 0x5bfc5e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5bfc5c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x5bfc5c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5bfc5c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5bfc5c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 99 | `0x5bfc5c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 100 | `0x5bfc5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 101 | `0x5bfc5c` | **CBRANCH** | `` | `(ram, 0x5bfc5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5bfc5c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5bfc5c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000430, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5bfc5c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100005c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5bfc5c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5bfc5c` | **COPY** | `(unique, 0x10000430, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 107 | `0x5bfc5c` | **COPY** | `(unique, 0x100005c8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5bfc5e` | **CBRANCH** | `` | `(ram, 0x5c0073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5bfc5e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x5bfc64` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aebc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5bfc6b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5bfc70` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x5bfc70` | **COPY** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 114 | `0x5bfc70` | **COPY** | `(unique, 0x100005bc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5bfc72` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x5bfc72` | **CBRANCH** | `` | `(ram, 0x5bfc74, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5bfc72` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x5bfc72` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5bfc72` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5bfc72` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 121 | `0x5bfc72` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 122 | `0x5bfc72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 123 | `0x5bfc72` | **CBRANCH** | `` | `(ram, 0x5bfc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5bfc72` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5bfc72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5bfc72` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5bfc72` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5bfc72` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 129 | `0x5bfc72` | **COPY** | `(unique, 0x100005c0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5bfc74` | **CBRANCH** | `` | `(ram, 0x5c008f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5bfc74` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x5bfc7a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86aeac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5bfc81` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5bfc86` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x5bfc86` | **COPY** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 136 | `0x5bfc86` | **COPY** | `(unique, 0x100005b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5bfc88` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x5bfc88` | **CBRANCH** | `` | `(ram, 0x5bfc8a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5bfc88` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 140 | `0x5bfc88` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5bfc88` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5bfc88` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 143 | `0x5bfc88` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 144 | `0x5bfc88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 145 | `0x5bfc88` | **CBRANCH** | `` | `(ram, 0x5bfc88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5bfc88` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bfc88` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bfc88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b4, 4), (unique, 0x100005b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5bfc88` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5bfc88` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 151 | `0x5bfc88` | **COPY** | `(unique, 0x100005b8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5bfc8a` | **CBRANCH** | `` | `(ram, 0x5bff7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5bfc8a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x5bfc90` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5bfc97` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x5bfc9c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x5bfc9c` | **COPY** | `(unique, 0x10000414, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 158 | `0x5bfc9c` | **COPY** | `(unique, 0x100005ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5bfc9e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x5bfc9e` | **CBRANCH** | `` | `(ram, 0x5bfca0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5bfc9e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x5bfc9e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5bfc9e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5bfc9e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 165 | `0x5bfc9e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 166 | `0x5bfc9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 167 | `0x5bfc9e` | **CBRANCH** | `` | `(ram, 0x5bfc9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5bfc9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bfc9e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5bfc9e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ac, 4), (unique, 0x100005b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5bfc9e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5bfc9e` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 173 | `0x5bfc9e` | **COPY** | `(unique, 0x100005b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5bfca0` | **CBRANCH** | `` | `(ram, 0x5bff96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5bfca0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x5bfca6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5bfcad` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x5bfcb2` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x5bfcb2` | **COPY** | `(unique, 0x1000040c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 180 | `0x5bfcb2` | **COPY** | `(unique, 0x100005a4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5bfcb4` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x5bfcb4` | **CBRANCH** | `` | `(ram, 0x5bfcb6, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5bfcb4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 184 | `0x5bfcb4` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5bfcb4` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5bfcb4` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 187 | `0x5bfcb4` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 188 | `0x5bfcb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 189 | `0x5bfcb4` | **CBRANCH** | `` | `(ram, 0x5bfcb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5bfcb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5bfcb4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000040c, 4), (unique, 0x10000410, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5bfcb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005a4, 4), (unique, 0x100005a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5bfcb4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5bfcb4` | **COPY** | `(unique, 0x10000410, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 195 | `0x5bfcb4` | **COPY** | `(unique, 0x100005a8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5bfcb6` | **CBRANCH** | `` | `(ram, 0x5bffb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5bfcb6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x5bfcbc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x5bfcc3` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x5bfcc8` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 201 | `0x5bfcc8` | **COPY** | `(unique, 0x10000404, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 202 | `0x5bfcc8` | **COPY** | `(unique, 0x1000059c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x5bfcca` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x5bfcca` | **CBRANCH** | `` | `(ram, 0x5bfccc, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5bfcca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 206 | `0x5bfcca` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5bfcca` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5bfcca` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 209 | `0x5bfcca` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 210 | `0x5bfcca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 211 | `0x5bfcca` | **CBRANCH** | `` | `(ram, 0x5bfcca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5bfcca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5bfcca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5bfcca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000059c, 4), (unique, 0x100005a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5bfcca` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5bfcca` | **COPY** | `(unique, 0x10000408, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 217 | `0x5bfcca` | **COPY** | `(unique, 0x100005a0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x5bfccc` | **CBRANCH** | `` | `(ram, 0x5bffce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5bfccc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x5bfcd2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5bfcd9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5bfcde` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 223 | `0x5bfcde` | **COPY** | `(unique, 0x100003fc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 224 | `0x5bfcde` | **COPY** | `(unique, 0x10000594, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5bfce0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x5bfce0` | **CBRANCH** | `` | `(ram, 0x5bfce2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5bfce0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 228 | `0x5bfce0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5bfce0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5bfce0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 231 | `0x5bfce0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 232 | `0x5bfce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 233 | `0x5bfce0` | **CBRANCH** | `` | `(ram, 0x5bfce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5bfce0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5bfce0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000400, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5bfce0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000594, 4), (unique, 0x10000598, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5bfce0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5bfce0` | **COPY** | `(unique, 0x10000400, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 239 | `0x5bfce0` | **COPY** | `(unique, 0x10000598, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x5bfce2` | **CBRANCH** | `` | `(ram, 0x5bffea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x5bfce2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x5bfce8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x5bfcef` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x5bfcf4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x5bfcf4` | **COPY** | `(unique, 0x100003f4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 246 | `0x5bfcf4` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5bfcf6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x5bfcf6` | **CBRANCH** | `` | `(ram, 0x5bfcf8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5bfcf6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x5bfcf6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5bfcf6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5bfcf6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 253 | `0x5bfcf6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 254 | `0x5bfcf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 255 | `0x5bfcf6` | **CBRANCH** | `` | `(ram, 0x5bfcf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5bfcf6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5bfcf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5bfcf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000058c, 4), (unique, 0x10000590, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5bfcf6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5bfcf6` | **COPY** | `(unique, 0x100003f8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 261 | `0x5bfcf6` | **COPY** | `(unique, 0x10000590, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x5bfcf8` | **CBRANCH** | `` | `(ram, 0x5bfd04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5bfcf8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x5bfcfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x5bfd01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 266 | `0x5bfd04` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5bfd0b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x5bfd10` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x5bfd10` | **COPY** | `(unique, 0x100003ec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 270 | `0x5bfd10` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x5bfd12` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x5bfd12` | **CBRANCH** | `` | `(ram, 0x5bfd14, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5bfd12` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 274 | `0x5bfd12` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x5bfd12` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x5bfd12` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 277 | `0x5bfd12` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 278 | `0x5bfd12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 279 | `0x5bfd12` | **CBRANCH** | `` | `(ram, 0x5bfd12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5bfd12` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5bfd12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ec, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5bfd12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000584, 4), (unique, 0x10000588, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5bfd12` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5bfd12` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 285 | `0x5bfd12` | **COPY** | `(unique, 0x10000588, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x5bfd14` | **CBRANCH** | `` | `(ram, 0x5bfd20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5bfd14` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x5bfd17` | **COPY** | `(register, 0x0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5bfd1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 290 | `0x5bfd20` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x5bfd27` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x5bfd2c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 293 | `0x5bfd2c` | **COPY** | `(unique, 0x100003e4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 294 | `0x5bfd2c` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5bfd2e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x5bfd2e` | **CBRANCH** | `` | `(ram, 0x5bfd30, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5bfd2e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 298 | `0x5bfd2e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x5bfd2e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5bfd2e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 301 | `0x5bfd2e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 302 | `0x5bfd2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 303 | `0x5bfd2e` | **CBRANCH** | `` | `(ram, 0x5bfd2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5bfd2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5bfd2e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5bfd2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000057c, 4), (unique, 0x10000580, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5bfd2e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5bfd2e` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 309 | `0x5bfd2e` | **COPY** | `(unique, 0x10000580, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x5bfd30` | **CBRANCH** | `` | `(ram, 0x5bfd3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5bfd30` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x5bfd33` | **COPY** | `(register, 0x0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x5bfd39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 314 | `0x5bfd3c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x5bfd43` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5bfd48` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 317 | `0x5bfd48` | **COPY** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 318 | `0x5bfd48` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5bfd4a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x5bfd4a` | **CBRANCH** | `` | `(ram, 0x5bfd4c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5bfd4a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 322 | `0x5bfd4a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x5bfd4a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5bfd4a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 325 | `0x5bfd4a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 326 | `0x5bfd4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 327 | `0x5bfd4a` | **CBRANCH** | `` | `(ram, 0x5bfd4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 328 | `0x5bfd4a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5bfd4a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003dc, 4), (unique, 0x100003e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5bfd4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000574, 4), (unique, 0x10000578, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5bfd4a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5bfd4a` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 333 | `0x5bfd4a` | **COPY** | `(unique, 0x10000578, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x5bfd4c` | **CBRANCH** | `` | `(ram, 0x5bfd58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 335 | `0x5bfd4c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x5bfd4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x5bfd55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 338 | `0x5bfd58` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x5bfd5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5bfd64` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 341 | `0x5bfd64` | **COPY** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 342 | `0x5bfd64` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x5bfd66` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 344 | `0x5bfd66` | **CBRANCH** | `` | `(ram, 0x5bfd68, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5bfd66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x5bfd66` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x5bfd66` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5bfd66` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 349 | `0x5bfd66` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 350 | `0x5bfd66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 351 | `0x5bfd66` | **CBRANCH** | `` | `(ram, 0x5bfd66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5bfd66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5bfd66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5bfd66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000570, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5bfd66` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5bfd66` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 357 | `0x5bfd66` | **COPY** | `(unique, 0x10000570, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x5bfd68` | **CBRANCH** | `` | `(ram, 0x5c0006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5bfd68` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x5bfd6e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ae10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x5bfd75` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x5bfd7a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 363 | `0x5bfd7a` | **COPY** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 364 | `0x5bfd7a` | **COPY** | `(unique, 0x10000564, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5bfd7c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 366 | `0x5bfd7c` | **CBRANCH** | `` | `(ram, 0x5bfd7e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5bfd7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 368 | `0x5bfd7c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x5bfd7c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x5bfd7c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 371 | `0x5bfd7c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 372 | `0x5bfd7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 373 | `0x5bfd7c` | **CBRANCH** | `` | `(ram, 0x5bfd7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5bfd7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5bfd7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5bfd7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000564, 4), (unique, 0x10000568, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5bfd7c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5bfd7c` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 379 | `0x5bfd7c` | **COPY** | `(unique, 0x10000568, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x5bfd7e` | **CBRANCH** | `` | `(ram, 0x5c001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5bfd7e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x5bfd84` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86adfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x5bfd8b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x5bfd90` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x5bfd90` | **COPY** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 386 | `0x5bfd90` | **COPY** | `(unique, 0x1000055c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x5bfd92` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x5bfd92` | **CBRANCH** | `` | `(ram, 0x5bfd94, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5bfd92` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 390 | `0x5bfd92` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x5bfd92` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x5bfd92` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 393 | `0x5bfd92` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 394 | `0x5bfd92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 395 | `0x5bfd92` | **CBRANCH** | `` | `(ram, 0x5bfd92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5bfd92` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5bfd92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5bfd92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000055c, 4), (unique, 0x10000560, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5bfd92` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5bfd92` | **COPY** | `(unique, 0x100003c8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 401 | `0x5bfd92` | **COPY** | `(unique, 0x10000560, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5bfd94` | **CBRANCH** | `` | `(ram, 0x5c003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5bfd94` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x5bfd9a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ade8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x5bfda1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5bfda6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 407 | `0x5bfda6` | **COPY** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 408 | `0x5bfda6` | **COPY** | `(unique, 0x10000554, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x5bfda8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 410 | `0x5bfda8` | **CBRANCH** | `` | `(ram, 0x5bfdaa, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 411 | `0x5bfda8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 412 | `0x5bfda8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x5bfda8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5bfda8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 415 | `0x5bfda8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 416 | `0x5bfda8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 417 | `0x5bfda8` | **CBRANCH** | `` | `(ram, 0x5bfda8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x5bfda8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5bfda8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5bfda8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000554, 4), (unique, 0x10000558, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5bfda8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5bfda8` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 423 | `0x5bfda8` | **COPY** | `(unique, 0x10000558, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x5bfdaa` | **CBRANCH** | `` | `(ram, 0x5c0057, 1), (unique, 0x100002ac, 1)` | Conditional branch based on boolean condition |
| 425 | `0x5bfdaa` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5bfdaa` | **BOOL_NEGATE** | `(unique, 0x100002ac, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 427 | `0x5bfdb0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86add8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x5bfdb7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x5bfdbc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 430 | `0x5bfdbc` | **COPY** | `(unique, 0x100003b4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 431 | `0x5bfdbc` | **COPY** | `(unique, 0x1000054c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x5bfdbe` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 433 | `0x5bfdbe` | **CBRANCH** | `` | `(ram, 0x5bfdc0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5bfdbe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 435 | `0x5bfdbe` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x5bfdbe` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x5bfdbe` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 438 | `0x5bfdbe` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 439 | `0x5bfdbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 440 | `0x5bfdbe` | **CBRANCH** | `` | `(ram, 0x5bfdbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5bfdbe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5bfdbe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100003b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x5bfdbe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000054c, 4), (unique, 0x10000550, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x5bfdbe` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x5bfdbe` | **COPY** | `(unique, 0x100003b8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 446 | `0x5bfdbe` | **COPY** | `(unique, 0x10000550, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x5bfdc0` | **CBRANCH** | `` | `(ram, 0x5c0006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 448 | `0x5bfdc0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x5bfdc6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86adc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x5bfdcd` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x5bfdd2` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 452 | `0x5bfdd2` | **COPY** | `(unique, 0x100003ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 453 | `0x5bfdd2` | **COPY** | `(unique, 0x10000544, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x5bfdd4` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 455 | `0x5bfdd4` | **CBRANCH** | `` | `(ram, 0x5bfdd6, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 456 | `0x5bfdd4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 457 | `0x5bfdd4` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 458 | `0x5bfdd4` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x5bfdd4` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 460 | `0x5bfdd4` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 461 | `0x5bfdd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 462 | `0x5bfdd4` | **CBRANCH** | `` | `(ram, 0x5bfdd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5bfdd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5bfdd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5bfdd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000544, 4), (unique, 0x10000548, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5bfdd4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5bfdd4` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 468 | `0x5bfdd4` | **COPY** | `(unique, 0x10000548, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x5bfdd6` | **CBRANCH** | `` | `(ram, 0x5c001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 470 | `0x5bfdd6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x5bfddc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86adb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x5bfde3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x5bfde8` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 474 | `0x5bfde8` | **COPY** | `(unique, 0x100003a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 475 | `0x5bfde8` | **COPY** | `(unique, 0x1000053c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x5bfdea` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 477 | `0x5bfdea` | **CBRANCH** | `` | `(ram, 0x5bfdec, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 478 | `0x5bfdea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 479 | `0x5bfdea` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x5bfdea` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x5bfdea` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 482 | `0x5bfdea` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 483 | `0x5bfdea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 484 | `0x5bfdea` | **CBRANCH** | `` | `(ram, 0x5bfdea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 485 | `0x5bfdea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5bfdea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5bfdea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000053c, 4), (unique, 0x10000540, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5bfdea` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5bfdea` | **COPY** | `(unique, 0x100003a8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 490 | `0x5bfdea` | **COPY** | `(unique, 0x10000540, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x5bfdec` | **CBRANCH** | `` | `(ram, 0x5c003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5bfdec` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x5bfdf2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86adac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x5bfdf9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x5bfdfe` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 496 | `0x5bfdfe` | **COPY** | `(unique, 0x1000039c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 497 | `0x5bfdfe` | **COPY** | `(unique, 0x10000534, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x5bfe00` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x5bfe00` | **CBRANCH** | `` | `(ram, 0x5bfe02, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 500 | `0x5bfe00` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 501 | `0x5bfe00` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x5bfe00` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x5bfe00` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 504 | `0x5bfe00` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 505 | `0x5bfe00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 506 | `0x5bfe00` | **CBRANCH** | `` | `(ram, 0x5bfe00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5bfe00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5bfe00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000039c, 4), (unique, 0x100003a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5bfe00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000534, 4), (unique, 0x10000538, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5bfe00` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5bfe00` | **COPY** | `(unique, 0x100003a0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 512 | `0x5bfe00` | **COPY** | `(unique, 0x10000538, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x5bfe02` | **CBRANCH** | `` | `(ram, 0x5c0057, 1), (unique, 0x100002ad, 1)` | Conditional branch based on boolean condition |
| 514 | `0x5bfe02` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5bfe02` | **BOOL_NEGATE** | `(unique, 0x100002ad, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 516 | `0x5bfe08` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x5bfe0f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x5bfe14` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 519 | `0x5bfe14` | **COPY** | `(unique, 0x10000394, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 520 | `0x5bfe14` | **COPY** | `(unique, 0x1000052c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x5bfe16` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 522 | `0x5bfe16` | **CBRANCH** | `` | `(ram, 0x5bfe18, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 523 | `0x5bfe16` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 524 | `0x5bfe16` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x5bfe16` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 526 | `0x5bfe16` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 527 | `0x5bfe16` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 528 | `0x5bfe16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 529 | `0x5bfe16` | **CBRANCH** | `` | `(ram, 0x5bfe16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5bfe16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5bfe16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5bfe16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000052c, 4), (unique, 0x10000530, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5bfe16` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5bfe16` | **COPY** | `(unique, 0x10000398, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 535 | `0x5bfe16` | **COPY** | `(unique, 0x10000530, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x5bfe18` | **CBRANCH** | `` | `(ram, 0x5c0073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5bfe18` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x5bfe1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x5bfe25` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x5bfe2a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 541 | `0x5bfe2a` | **COPY** | `(unique, 0x1000038c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 542 | `0x5bfe2a` | **COPY** | `(unique, 0x10000524, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x5bfe2c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 544 | `0x5bfe2c` | **CBRANCH** | `` | `(ram, 0x5bfe2e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 545 | `0x5bfe2c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 546 | `0x5bfe2c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5bfe2c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x5bfe2c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 549 | `0x5bfe2c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 550 | `0x5bfe2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 551 | `0x5bfe2c` | **CBRANCH** | `` | `(ram, 0x5bfe2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 552 | `0x5bfe2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5bfe2c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000038c, 4), (unique, 0x10000390, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5bfe2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000524, 4), (unique, 0x10000528, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5bfe2c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5bfe2c` | **COPY** | `(unique, 0x10000390, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 557 | `0x5bfe2c` | **COPY** | `(unique, 0x10000528, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x5bfe2e` | **CBRANCH** | `` | `(ram, 0x5c008f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5bfe2e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x5bfe34` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x5bfe3b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x5bfe40` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 563 | `0x5bfe40` | **COPY** | `(unique, 0x10000384, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 564 | `0x5bfe40` | **COPY** | `(unique, 0x1000051c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x5bfe42` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 566 | `0x5bfe42` | **CBRANCH** | `` | `(ram, 0x5bfe44, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 567 | `0x5bfe42` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 568 | `0x5bfe42` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 569 | `0x5bfe42` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 570 | `0x5bfe42` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 571 | `0x5bfe42` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 572 | `0x5bfe42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 573 | `0x5bfe42` | **CBRANCH** | `` | `(ram, 0x5bfe42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 574 | `0x5bfe42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5bfe42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5bfe42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000051c, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5bfe42` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5bfe42` | **COPY** | `(unique, 0x10000388, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 579 | `0x5bfe42` | **COPY** | `(unique, 0x10000520, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x5bfe44` | **CBRANCH** | `` | `(ram, 0x5bff7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5bfe44` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x5bfe4a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x5bfe51` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x5bfe56` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 585 | `0x5bfe56` | **COPY** | `(unique, 0x1000037c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 586 | `0x5bfe56` | **COPY** | `(unique, 0x10000514, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x5bfe58` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 588 | `0x5bfe58` | **CBRANCH** | `` | `(ram, 0x5bfe5a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 589 | `0x5bfe58` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 590 | `0x5bfe58` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x5bfe58` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5bfe58` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 593 | `0x5bfe58` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 594 | `0x5bfe58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 595 | `0x5bfe58` | **CBRANCH** | `` | `(ram, 0x5bfe58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 596 | `0x5bfe58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5bfe58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000037c, 4), (unique, 0x10000380, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5bfe58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000518, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5bfe58` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5bfe58` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 601 | `0x5bfe58` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x5bfe5a` | **CBRANCH** | `` | `(ram, 0x5bff96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5bfe5a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x5bfe60` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x5bfe67` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x5bfe6c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 607 | `0x5bfe6c` | **COPY** | `(unique, 0x10000374, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 608 | `0x5bfe6c` | **COPY** | `(unique, 0x1000050c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x5bfe6e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 610 | `0x5bfe6e` | **CBRANCH** | `` | `(ram, 0x5bfe70, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 611 | `0x5bfe6e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 612 | `0x5bfe6e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x5bfe6e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5bfe6e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 615 | `0x5bfe6e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 616 | `0x5bfe6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 617 | `0x5bfe6e` | **CBRANCH** | `` | `(ram, 0x5bfe6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 618 | `0x5bfe6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5bfe6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000378, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5bfe6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000050c, 4), (unique, 0x10000510, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5bfe6e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5bfe6e` | **COPY** | `(unique, 0x10000378, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 623 | `0x5bfe6e` | **COPY** | `(unique, 0x10000510, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x5bfe70` | **CBRANCH** | `` | `(ram, 0x5bffb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 625 | `0x5bfe70` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x5bfe76` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x5bfe7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x5bfe82` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 629 | `0x5bfe82` | **COPY** | `(unique, 0x1000036c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 630 | `0x5bfe82` | **COPY** | `(unique, 0x10000504, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x5bfe84` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x5bfe84` | **CBRANCH** | `` | `(ram, 0x5bfe86, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5bfe84` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 634 | `0x5bfe84` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x5bfe84` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x5bfe84` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 637 | `0x5bfe84` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 638 | `0x5bfe84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 639 | `0x5bfe84` | **CBRANCH** | `` | `(ram, 0x5bfe84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 640 | `0x5bfe84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5bfe84` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000036c, 4), (unique, 0x10000370, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5bfe84` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000504, 4), (unique, 0x10000508, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5bfe84` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5bfe84` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 645 | `0x5bfe84` | **COPY** | `(unique, 0x10000508, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x5bfe86` | **CBRANCH** | `` | `(ram, 0x5bffce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 647 | `0x5bfe86` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x5bfe8c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x5bfe93` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x5bfe98` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 651 | `0x5bfe98` | **COPY** | `(unique, 0x10000364, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 652 | `0x5bfe98` | **COPY** | `(unique, 0x100004fc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x5bfe9a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 654 | `0x5bfe9a` | **CBRANCH** | `` | `(ram, 0x5bfe9c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 655 | `0x5bfe9a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 656 | `0x5bfe9a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x5bfe9a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 658 | `0x5bfe9a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 659 | `0x5bfe9a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 660 | `0x5bfe9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 661 | `0x5bfe9a` | **CBRANCH** | `` | `(ram, 0x5bfe9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 662 | `0x5bfe9a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5bfe9a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5bfe9a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004fc, 4), (unique, 0x10000500, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5bfe9a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5bfe9a` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 667 | `0x5bfe9a` | **COPY** | `(unique, 0x10000500, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x5bfe9c` | **CBRANCH** | `` | `(ram, 0x5c0006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 669 | `0x5bfe9c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x5bfea2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x5bfea9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x5bfeae` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 673 | `0x5bfeae` | **COPY** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 674 | `0x5bfeae` | **COPY** | `(unique, 0x100004f4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x5bfeb0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x5bfeb0` | **CBRANCH** | `` | `(ram, 0x5bfeb2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 677 | `0x5bfeb0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 678 | `0x5bfeb0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 679 | `0x5bfeb0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x5bfeb0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 681 | `0x5bfeb0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 682 | `0x5bfeb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 683 | `0x5bfeb0` | **CBRANCH** | `` | `(ram, 0x5bfeb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5bfeb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5bfeb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035c, 4), (unique, 0x10000360, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5bfeb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5bfeb0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5bfeb0` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 689 | `0x5bfeb0` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x5bfeb2` | **CBRANCH** | `` | `(ram, 0x5c001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 691 | `0x5bfeb2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 692 | `0x5bfeb8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x5bfebf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x5bfec4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 695 | `0x5bfec4` | **COPY** | `(unique, 0x10000354, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 696 | `0x5bfec4` | **COPY** | `(unique, 0x100004ec, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x5bfec6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 698 | `0x5bfec6` | **CBRANCH** | `` | `(ram, 0x5bfec8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 699 | `0x5bfec6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 700 | `0x5bfec6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x5bfec6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 702 | `0x5bfec6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 703 | `0x5bfec6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 704 | `0x5bfec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 705 | `0x5bfec6` | **CBRANCH** | `` | `(ram, 0x5bfec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 706 | `0x5bfec6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5bfec6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000358, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5bfec6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ec, 4), (unique, 0x100004f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5bfec6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5bfec6` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 711 | `0x5bfec6` | **COPY** | `(unique, 0x100004f0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x5bfec8` | **CBRANCH** | `` | `(ram, 0x5c003b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5bfec8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 714 | `0x5bfece` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ad04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x5bfed5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x5bfeda` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 717 | `0x5bfeda` | **COPY** | `(unique, 0x1000034c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 718 | `0x5bfeda` | **COPY** | `(unique, 0x100004e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x5bfedc` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 720 | `0x5bfedc` | **CBRANCH** | `` | `(ram, 0x5bfede, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 721 | `0x5bfedc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 722 | `0x5bfedc` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 723 | `0x5bfedc` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x5bfedc` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 725 | `0x5bfedc` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 726 | `0x5bfedc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 727 | `0x5bfedc` | **CBRANCH** | `` | `(ram, 0x5bfedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 728 | `0x5bfedc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5bfedc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000350, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5bfedc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5bfedc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5bfedc` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 733 | `0x5bfedc` | **COPY** | `(unique, 0x100004e8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x5bfede` | **CBRANCH** | `` | `(ram, 0x5c0057, 1), (unique, 0x100002ae, 1)` | Conditional branch based on boolean condition |
| 735 | `0x5bfede` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5bfede` | **BOOL_NEGATE** | `(unique, 0x100002ae, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 737 | `0x5bfee4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86acf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x5bfeeb` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x5bfef0` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 740 | `0x5bfef0` | **COPY** | `(unique, 0x10000344, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 741 | `0x5bfef0` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x5bfef2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 743 | `0x5bfef2` | **CBRANCH** | `` | `(ram, 0x5bfef4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 744 | `0x5bfef2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 745 | `0x5bfef2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 746 | `0x5bfef2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5bfef2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 748 | `0x5bfef2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 749 | `0x5bfef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 750 | `0x5bfef2` | **CBRANCH** | `` | `(ram, 0x5bfef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5bfef2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x5bfef2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x5bfef2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x5bfef2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x5bfef2` | **COPY** | `(unique, 0x10000348, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 756 | `0x5bfef2` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x5bfef4` | **CBRANCH** | `` | `(ram, 0x5c0006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 758 | `0x5bfef4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x5bfefa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86ace4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x5bff01` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x5bff06` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 762 | `0x5bff06` | **COPY** | `(unique, 0x1000033c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 763 | `0x5bff06` | **COPY** | `(unique, 0x100004d4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x5bff08` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 765 | `0x5bff08` | **CBRANCH** | `` | `(ram, 0x5bff0a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 766 | `0x5bff08` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 767 | `0x5bff08` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x5bff08` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 769 | `0x5bff08` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 770 | `0x5bff08` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 771 | `0x5bff08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 772 | `0x5bff08` | **CBRANCH** | `` | `(ram, 0x5bff08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 773 | `0x5bff08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x5bff08` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000033c, 4), (unique, 0x10000340, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x5bff08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x5bff08` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5bff08` | **COPY** | `(unique, 0x10000340, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 778 | `0x5bff08` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x5bff0a` | **CBRANCH** | `` | `(ram, 0x5c001f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 780 | `0x5bff0a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 781 | `0x5bff10` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86acd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x5bff17` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x5bff1c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 784 | `0x5bff1c` | **COPY** | `(unique, 0x10000334, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 785 | `0x5bff1c` | **COPY** | `(unique, 0x100004cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x5bff1e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 787 | `0x5bff1e` | **CBRANCH** | `` | `(ram, 0x5bff20, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 788 | `0x5bff1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |

---

[Next part →](pcode_2.md)