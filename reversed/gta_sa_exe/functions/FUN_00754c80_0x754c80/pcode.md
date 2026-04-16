# P-code Listing: `FUN_00754c80`

> **Function:** `FUN_00754c80` | **Entry:** `0x754c80` | **Total ops:** 212

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort * | ushort | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x754c98` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x754ca5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 2 | `0x754ca5` | **CBRANCH** | `` | `(ram, 0x754df6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x754cb7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x754cba` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x754cba` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x754cbb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x754cbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x754cbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x754cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x754cbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x754cbd` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x754cc0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x754cc3` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 14 | `0x754cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x754cc3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x754cc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (unique, 0x17...` | Store value to memory address |
| 17 | `0x754cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x754cc6` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x754ccb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x754ccb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x754cce` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 22 | `0x754cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x754cce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x754cd1` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x754cd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 26 | `0x754cd1` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x754cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x754cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x754cd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x754cd6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x754cd9` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 32 | `0x754cd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x754cd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x754cdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (unique, 0x17...` | Store value to memory address |
| 35 | `0x754cdc` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x754ce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x754ce0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x754ce0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x754ce3` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 40 | `0x754ce3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x754ce3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x754ce6` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x754ce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 44 | `0x754ce6` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x754ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x754ce9` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (stack, 0x18, 4)` | Integer addition |
| 47 | `0x754ce9` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x754ce9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x754ceb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x754ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x754cec` | **CBRANCH** | `` | `(ram, 0x754cbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x754cec` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x754cee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x754cee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 55 | `0x754cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000109, 4)` | Load value from memory address |
| 56 | `0x754cee` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 57 | `0x754cee` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x754cee` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x754cf9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x754d00` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 61 | `0x754d00` | **CBRANCH** | `` | `(ram, 0x754df6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x754d12` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x754d15` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x754d15` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x754d18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x754d18` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x754d18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x754d1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x754d1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x754d1a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x754d1d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x754d20` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 73 | `0x754d20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 74 | `0x754d20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x754d23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (unique, 0x17...` | Store value to memory address |
| 76 | `0x754d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x754d23` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x754d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x754d28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x754d28` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x754d2b` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 82 | `0x754d2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 83 | `0x754d2b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x754d2e` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x754d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 86 | `0x754d2e` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 87 | `0x754d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x754d33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 89 | `0x754d33` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x754d36` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 91 | `0x754d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x754d36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x754d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4), (unique, 0x17...` | Store value to memory address |
| 94 | `0x754d39` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x754d3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x754d3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x754d3d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x754d40` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 99 | `0x754d40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x754d40` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x754d43` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x754d43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 103 | `0x754d43` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 104 | `0x754d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x754d46` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (stack, 0x18, 4)` | Integer addition |
| 106 | `0x754d46` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x754d46` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x754d48` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 109 | `0x754d48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x754d49` | **CBRANCH** | `` | `(ram, 0x754d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x754d49` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x754d4b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 113 | `0x754d4b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 114 | `0x754d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 115 | `0x754d4b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 116 | `0x754d4b` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x754d4b` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x754d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x754d61` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 120 | `0x754d61` | **CBRANCH** | `` | `(ram, 0x754df6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x754d6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x754d6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x754d6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x754d71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x754d71` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x754d73` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x754d76` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 128 | `0x754d76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 129 | `0x754d76` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x754d76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x754d7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 2)` | Store value to memory address |
| | | | | | |
| 132 | `0x754d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x754d80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x754d80` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x754d83` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 136 | `0x754d83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 137 | `0x754d83` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x754d83` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x754d88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 140 | `0x754d88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x754d8c` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (stack, 0x18, 4)` | Integer addition |
| 142 | `0x754d8c` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x754d8c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x754d8e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x754d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x754d8f` | **CBRANCH** | `` | `(ram, 0x754d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x754d8f` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x754d91` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 149 | `0x754d91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 150 | `0x754d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4)` | Load value from memory address |
| 151 | `0x754d91` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 152 | `0x754d91` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x754d91` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x754d9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 155 | `0x754da3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 156 | `0x754da3` | **CBRANCH** | `` | `(ram, 0x754df6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x754db1` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x754db4` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x754db4` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x754db7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x754db7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x754db7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x754db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x754db9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x754db9` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x754dbc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x754dbf` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 168 | `0x754dbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x754dbf` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x754dbf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x754dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 172 | `0x754dc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x754dca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x754dca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x754dca` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 176 | `0x754dcd` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 177 | `0x754dcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 178 | `0x754dcd` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0x754dcd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x754dd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 181 | `0x754dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x754dd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 183 | `0x754dd8` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 184 | `0x754ddb` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 185 | `0x754ddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 186 | `0x754ddb` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x754ddb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x754de0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 2)` | Store value to memory address |
| | | | | | |
| 189 | `0x754de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x754de5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x754de5` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 192 | `0x754de8` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| 193 | `0x754de8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 194 | `0x754de8` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x754de8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x754ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 197 | `0x754ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x754df1` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (stack, 0x18, 4)` | Integer addition |
| 199 | `0x754df1` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 200 | `0x754df1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x754df3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 202 | `0x754df3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x754df4` | **CBRANCH** | `` | `(ram, 0x754db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x754df4` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x754df6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x754df6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 207 | `0x754df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4)` | Load value from memory address |
| 208 | `0x754df6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 209 | `0x754df6` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x754df6` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x754e01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |