# P-code Listing: `thunk_FUN_01564320`

> **Function:** `thunk_FUN_01564320` | **Entry:** `0x44e1a0` | **Total ops:** 267

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156432b` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 1 | `0x156432b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1564335` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156433f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x156433f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156433f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156433f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xb11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1564345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1564349` | **CBRANCH** | `` | `(ram, 0x15645bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156434f` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x2544, 4)` | Integer addition |
| 10 | `0x156434f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1564355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 12 | `0x1564355` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xb11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156435f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x551, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156436b` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 15 | `0x156436b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1564371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x1564371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x1564371` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1564371` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1564371` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1564373` | **CBRANCH** | `` | `(ram, 0x156453e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1564379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x1564379` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156437f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x156437f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x1e8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1564389` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 27 | `0x1564389` | **CBRANCH** | `` | `(ram, 0x156453e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x156438f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x1564396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x1564396` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1564396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1564398` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x1564398` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 34 | `0x1564398` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x1564398` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x1564398` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x156439d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x156439f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x156439f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x308, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x15643a5` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x15643a5` | **CBRANCH** | `` | `(ram, 0x1564516, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x15643ab` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x15643ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x15643ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x15643ae` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x15643b0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x15643b2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 48 | `0x15643b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x15643b5` | **COPY** | `(unique, 0x1000008d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x15643b9` | **CBRANCH** | `` | `(ram, 0x1564516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x15643bf` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x15643bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x15643bf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x15643bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x15643bf` | **MULTIEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000081, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x15643bf` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000008d, 1), (unique, 0x10000089, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x15643bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x15643c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x15643c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x15643c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 61 | `0x15643cb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x15643cb` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x15643cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x15643cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x15643d2` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x15643d5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 67 | `0x15643d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x15643da` | **CBRANCH** | `` | `(ram, 0x156442a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x15643de` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x15643de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x15643de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x15643de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x15643e3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x15643e6` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 75 | `0x15643e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (unique, 0x100000fe, 4)` | Signed integer less-than (<) |
| 76 | `0x15643e9` | **CBRANCH** | `` | `(ram, 0x1564414, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 77 | `0x15643e9` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 78 | `0x15643e9` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x15643ee` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 80 | `0x15643ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x15643ee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x15643ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x15643ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x15643f6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 85 | `0x15643f8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa48, 4)` | Integer addition |
| 86 | `0x15643f8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 87 | `0x15643f8` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 88 | `0x15643f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 89 | `0x15643f8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x15643ff` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 91 | `0x15643ff` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 92 | `0x15643ff` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 93 | `0x15643ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x15643ff` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1564408` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 96 | `0x1564408` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x1564408` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x1564408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x156440b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 100 | `0x156440c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x156440f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x1564412` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000112, 4)` | Signed integer less-than (<) |
| 103 | `0x1564412` | **CBRANCH** | `` | `(ram, 0x15643ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x1564412` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 105 | `0x1564412` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1564414` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x1564414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x1564414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1564419` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 110 | `0x156441b` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 111 | `0x156441d` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 112 | `0x1564420` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 113 | `0x1564422` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 114 | `0x1564422` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 115 | `0x1564422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x1564425` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x1564426` | **COPY** | `(unique, 0x10000084, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1564428` | **BRANCH** | `` | `(ram, 0x1564435, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x156442a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 2), (register, 0x4, 2)` | Unsigned integer less-than (<) |
| 120 | `0x156442a` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 121 | `0x156442e` | **CBRANCH** | `` | `(ram, 0x1564435, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x1564430` | **COPY** | `(unique, 0x1000008b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1564435` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1564435` | **MULTIEQUAL** | `(unique, 0x10000081, 1)` | `(unique, 0x10000084, 1), (unique, 0x10000082, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1564435` | **MULTIEQUAL** | `(unique, 0x10000089, 1)` | `(unique, 0x1000008c, 1), (unique, 0x1000008c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x1564437` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 127 | `0x1564437` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x1564437` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x1564437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x156443a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x1564440` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x1564445` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000122, 4)` | Signed integer less-than (<) |
| 133 | `0x1564445` | **CBRANCH** | `` | `(ram, 0x15643bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x1564445` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x156444d` | **CBRANCH** | `` | `(ram, 0x1564512, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1564457` | **BOOL_NEGATE** | `(unique, 0x1000008a, 1)` | `(unique, 0x10000089, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 137 | `0x1564459` | **CBRANCH** | `` | `(ram, 0x1564512, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x156445f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x1564461` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x1564461` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1564461` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x1564461` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1564461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x1564465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x1564465` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x156446b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x156446d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 148 | `0x156446d` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 149 | `0x156446d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 150 | `0x156446d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1564471` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x1564471` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x1564471` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x1564471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x1564475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x1564475` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x156447b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 158 | `0x156447d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x156447d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 160 | `0x156447d` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 161 | `0x156447d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 162 | `0x156447d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1564482` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x1564482` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x1564482` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 166 | `0x1564482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x1564486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x1564486` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x156448c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 170 | `0x156448e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 171 | `0x156448e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 172 | `0x156448e` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 173 | `0x156448e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 174 | `0x156448e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x1564493` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 176 | `0x1564493` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x1564493` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x1564493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1564497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x1564497` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x156449d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 182 | `0x156449f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 183 | `0x156449f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x156449f` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 185 | `0x156449f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 186 | `0x156449f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x15644a4` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 188 | `0x15644a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x15644a4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x15644a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x15644a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x15644a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x15644ae` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 194 | `0x15644b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 195 | `0x15644b0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x15644b0` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 197 | `0x15644b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 198 | `0x15644b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x15644b5` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 200 | `0x15644b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x15644b5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x15644b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x15644b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x15644b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x15644bf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 206 | `0x15644c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 207 | `0x15644c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x15644c7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x15644c7` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 210 | `0x15644c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 211 | `0x15644c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x15644cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 213 | `0x15644cc` | **CBRANCH** | `` | `(ram, 0x1564461, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x15644ce` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 215 | `0x15644ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x15644ce` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x15644ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x15644d6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x15644d8` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x15644da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 221 | `0x15644da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 222 | `0x15644da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x15644da` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000da, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x15644dc` | **CBRANCH** | `` | `(ram, 0x15644e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x15644de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x15644df` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x15644e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 228 | `0x15644e5` | **CBRANCH** | `` | `(ram, 0x15644da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x15644f1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 230 | `0x15644f4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x15644f4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 232 | `0x15644f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 233 | `0x15644f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x15644f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 235 | `0x15644f8` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 236 | `0x15644f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x15644fb` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 238 | `0x15644fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 239 | `0x15644fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x15644ff` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 241 | `0x1564501` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 242 | `0x1564507` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Integer addition |
| 243 | `0x1564507` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x1564507` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 245 | `0x1564507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xfffffff...` | Store value to memory address |
| 246 | `0x1564507` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x156451e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x156451e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x1e8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x1564524` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 250 | `0x1564525` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 251 | `0x1564532` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 252 | `0x1564532` | **CBRANCH** | `` | `(ram, 0x1564396, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x156453e` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x1564547` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 255 | `0x156454a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x1564556` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x950, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 257 | `0x1564556` | **CBRANCH** | `` | `(ram, 0x1564371, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x156455c` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 259 | `0x156455c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x1564560` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 261 | `0x1564560` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 262 | `0x15645c3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x15645c4` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x15645d2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 265 | `0x15645d2` | **CBRANCH** | `` | `(ram, 0x156433f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x15645df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |