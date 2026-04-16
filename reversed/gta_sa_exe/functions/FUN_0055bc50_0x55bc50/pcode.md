# P-code Listing: `FUN_0055bc50`

> **Function:** `FUN_0055bc50` | **Entry:** `0x55bc50` | **Total ops:** 297

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049cda0` | `0x49cda0` | — | [method.md](../FUN_0049cda0_0x49cda0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_005595f0` | `0x5595f0` | — | [method.md](../FUN_005595f0_0x5595f0/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bc50` | **COPY** | `(unique, 0x1000025b, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 1 | `0x55bc50` | **COPY** | `(unique, 0x1000025f, 4)` | `(ram, 0xb79488, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x55bc57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x55bc59` | **CBRANCH** | `` | `(ram, 0x55bc73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x55bc5b` | **COPY** | `(ram, 0x8cdec8, 4)` | `(const, 0xc2c60000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x55bc65` | **COPY** | `(ram, 0x8cdec4, 4)` | `(const, 0xc2c60000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x55bc72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x55bc72` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8 | `0x55bc72` | **COPY** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4)` | Direct copy/assignment of a value |
| 9 | `0x55bc72` | **COPY** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4)` | Direct copy/assignment of a value |
| 10 | `0x55bc72` | **COPY** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1)` | Direct copy/assignment of a value |
| 11 | `0x55bc72` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 12 | `0x55bc72` | **COPY** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4)` | Direct copy/assignment of a value |
| 13 | `0x55bc72` | **COPY** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4)` | Direct copy/assignment of a value |
| 14 | `0x55bc72` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 15 | `0x55bc72` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| 16 | `0x55bc72` | **COPY** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4)` | Direct copy/assignment of a value |
| 17 | `0x55bc72` | **COPY** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4)` | Direct copy/assignment of a value |
| 18 | `0x55bc72` | **COPY** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4)` | Direct copy/assignment of a value |
| 19 | `0x55bc72` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x55bc79` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(ram, 0xb79490, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x55bc7f` | **INT2FLOAT** | `(unique, 0x100001e1, 4)` | `(ram, 0xb791a0, 4)` | P-code operation |
| | | | | | |
| 22 | `0x55bc85` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001e1, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x55bc8b` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(ram, 0xb791b0, 4)` | P-code operation |
| | | | | | |
| 24 | `0x55bc9b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001d1, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x55bc9e` | **CBRANCH** | `` | `(ram, 0x55bca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x55bca2` | **COPY** | `(unique, 0x100001cd, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x55bca8` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x55bcaa` | **FLOAT_DIV** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001c9, 4)` | Floating-point division |
| | | | | | |
| 29 | `0x55bcac` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001c5, 4), (const, 0x3eb851ec, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x55bcb2` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x55bcba` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(ram, 0xb79484, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x55bcc0` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x100001b1, 4), (unique, 0x1000017d, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x55bcca` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x55bcda` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x55bcdd` | **CBRANCH** | `` | `(ram, 0x55bce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x55bce1` | **COPY** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x55bce7` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x10000199, 4), (const, 0x449c4000, 4)` | Floating-point multiplication |
| 38 | `0x55bce7` | **MULTIEQUAL** | `(unique, 0x10000199, 4)` | `(unique, 0x100001a1, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x55bced` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x55bcfa` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000191, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x55bd00` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000181, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x55bd08` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x55bd08` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000263, 4)` | P-code operation |
| 44 | `0x55bd08` | **PTRSUB** | `(unique, 0x1000024e, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x55bd08` | **INT_MULT** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 46 | `0x55bd08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000252, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 47 | `0x55bd08` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x55bd0e` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000050, 4), (const, 0x33d6bf95, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x55bd1a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000040, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x55bd21` | **CBRANCH** | `` | `(ram, 0x55bd2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x55bd25` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x55bd2d` | **BRANCH** | `` | `(ram, 0x55bd33, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x55bd33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x55bd47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49cda0, 8)` | Direct function call |
| 55 | `0x55bd47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55bd47` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55bd47` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55bd47` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55bd47` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55bd47` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55bd47` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55bd47` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55bd47` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55bd47` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55bd47` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x55bd47` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55bd47` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x55bd4f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0x55bd55` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 70 | `0x55bd59` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x100000d0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x55bd63` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x55bd69` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000ac, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x55bd6f` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x55bd77` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000025b, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x55bd7d` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b8, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x55bd83` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000025f, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x55bd89` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x55bd8b` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x55bd91` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x55bd9c` | **CBRANCH** | `` | `(ram, 0x55bda6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x55bd9e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x55bda6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000078, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x55bdab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x55bdad` | **CBRANCH** | `` | `(ram, 0x55bdb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x55bdaf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x55bdb7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x55bdbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 88 | `0x55bdbe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55bdbe` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55bdbe` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55bdbe` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55bdbe` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55bdbe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x55bdc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 102 | `0x55bdc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x55bdc9` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x55bdc9` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x55bdc9` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55bdc9` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x55bdc9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x55bdce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x55bdd0` | **CBRANCH** | `` | `(ram, 0x55bf17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x55bdda` | **COPY** | `(ram, 0xb79480, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x55bde0` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 119 | `0x55bde0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x55bde0` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x55bde0` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x55bde0` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x55bde0` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x55bde0` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x55bde0` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x55bde0` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x55bde0` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x55bde0` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x55bde0` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x55bde0` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x55bde0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x55bdf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cdec4, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x55bdf4` | **CBRANCH** | `` | `(ram, 0x55be97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x55be00` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x8cdec8, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x55be0b` | **CBRANCH** | `` | `(ram, 0x55be97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x55be17` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cdec8, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 137 | `0x55be22` | **CBRANCH** | `` | `(ram, 0x55be6b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x55be2a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cdec4, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 139 | `0x55be35` | **CBRANCH** | `` | `(ram, 0x55be6b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x55be41` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5595f0, 8), (unique, 0x10000246, 4), (stack, 0x4, 4)` | Direct function call |
| 141 | `0x55be41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x55be41` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x55be41` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x55be41` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x55be41` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x55be41` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x55be41` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x55be41` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x55be41` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x55be41` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55be41` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55be41` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55be41` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x55be41` | **PTRSUB** | `(unique, 0x10000246, 4)` | `(const, 0x0, 4), (const, 0x8cdec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x55be49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x55be4b` | **CBRANCH** | `` | `(ram, 0x55be5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x55be51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x55be5c` | **CBRANCH** | `` | `(ram, 0x55be6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x55be63` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x40, 4), (s...` | Direct function call |
| 160 | `0x55be63` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55be63` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x55be63` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55be63` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55be63` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55be63` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x55be63` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55be63` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x55be63` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55be63` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x55be63` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x55be63` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x55be63` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (ram, 0x8cdec8, 4), (ram, 0x8cdec8, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (ram, 0x96917f, 1), (ram, 0x96917f, 1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (ram, 0xb791a0, 4), (ram, 0xb791a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (ram, 0xb791b0, 4), (ram, 0xb791b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4), (ram, 0xb793dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (ram, 0xb79480, 4), (ram, 0xb79480, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (ram, 0xb79484, 4), (ram, 0xb79484, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (ram, 0xb79488, 4), (ram, 0xb79488, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (ram, 0xb79490, 4), (ram, 0xb79490, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x55be6b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x55be77` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cdec8, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x55be7a` | **CBRANCH** | `` | `(ram, 0x55bf0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x55be86` | **COPY** | `(ram, 0x8cdec4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x55be8c` | **COPY** | `(ram, 0x8cdec8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x55be96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 191 | `0x55be96` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 192 | `0x55be96` | **COPY** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4)` | Direct copy/assignment of a value |
| 193 | `0x55be96` | **COPY** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4)` | Direct copy/assignment of a value |
| 194 | `0x55be96` | **COPY** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1)` | Direct copy/assignment of a value |
| 195 | `0x55be96` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 196 | `0x55be96` | **COPY** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4)` | Direct copy/assignment of a value |
| 197 | `0x55be96` | **COPY** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4)` | Direct copy/assignment of a value |
| 198 | `0x55be96` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 199 | `0x55be96` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| 200 | `0x55be96` | **COPY** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4)` | Direct copy/assignment of a value |
| 201 | `0x55be96` | **COPY** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4)` | Direct copy/assignment of a value |
| 202 | `0x55be96` | **COPY** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4)` | Direct copy/assignment of a value |
| 203 | `0x55be96` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x55be9d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cdec8, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 205 | `0x55bea8` | **CBRANCH** | `` | `(ram, 0x55bef3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x55beb0` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8cdec4, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 207 | `0x55bebb` | **CBRANCH** | `` | `(ram, 0x55bef3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x55bec7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5595f0, 8), (unique, 0x1000024a, 4), (stack, 0x4, 4)` | Direct function call |
| 209 | `0x55bec7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x55bec7` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x55bec7` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x55bec7` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x55bec7` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x55bec7` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x55bec7` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x55bec7` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x55bec7` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x55bec7` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x55bec7` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x55bec7` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x55bec7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x55bec7` | **PTRSUB** | `(unique, 0x1000024a, 4)` | `(const, 0x0, 4), (const, 0x8cdec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x55becf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x55bed1` | **CBRANCH** | `` | `(ram, 0x55bee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x55bed9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x8cdec8, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 226 | `0x55bee4` | **CBRANCH** | `` | `(ram, 0x55bef3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x55beeb` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x40, 4), (s...` | Direct function call |
| 228 | `0x55beeb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x55beeb` | **INDIRECT** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x55beeb` | **INDIRECT** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x55beeb` | **INDIRECT** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x55beeb` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x55beeb` | **INDIRECT** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x55beeb` | **INDIRECT** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x55beeb` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x55beeb` | **INDIRECT** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x55beeb` | **INDIRECT** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x55beeb` | **INDIRECT** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x55beeb` | **INDIRECT** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x55beeb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (ram, 0x8cdec8, 4), (ram, 0x8cdec8, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (ram, 0x96917f, 1), (ram, 0x96917f, 1...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (ram, 0xb791a0, 4), (ram, 0xb791a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (ram, 0xb791b0, 4), (ram, 0xb791b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4), (ram, 0xb793dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (ram, 0xb79480, 4), (ram, 0xb79480, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (ram, 0xb79484, 4), (ram, 0xb79484, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (ram, 0xb79488, 4), (ram, 0xb79488, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (ram, 0xb79490, 4), (ram, 0xb79490, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x55bef3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x55bef7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (ram, 0x8cdec8, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x55bf02` | **CBRANCH** | `` | `(ram, 0x55bf0d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x55bf08` | **COPY** | `(ram, 0x8cdec4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (ram, 0x96917f, 1), (ram, 0x96917f, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (ram, 0xb791a0, 4), (ram, 0xb791a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (ram, 0xb791b0, 4), (ram, 0xb791b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4), (ram, 0xb793dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (ram, 0xb79480, 4), (ram, 0xb79480, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (ram, 0xb79484, 4), (ram, 0xb79484, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (ram, 0xb79488, 4), (ram, 0xb79488, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (ram, 0xb79490, 4), (ram, 0xb79490, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x55bf0d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x55bf11` | **COPY** | `(ram, 0x8cdec8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4), (ram, 0x8cdec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4), (ram, 0x8cdec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1), (ram, 0x96917f, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4), (ram, 0xb791a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4), (ram, 0xb791b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4), (ram, 0xb79480, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4), (ram, 0xb79484, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4), (ram, 0xb79488, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4), (ram, 0xb79490, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x55bf17` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x55bf1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 284 | `0x55bf1b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 285 | `0x55bf1b` | **COPY** | `(ram, 0x8cdec4, 4)` | `(ram, 0x8cdec4, 4)` | Direct copy/assignment of a value |
| 286 | `0x55bf1b` | **COPY** | `(ram, 0x8cdec8, 4)` | `(ram, 0x8cdec8, 4)` | Direct copy/assignment of a value |
| 287 | `0x55bf1b` | **COPY** | `(ram, 0x96917f, 1)` | `(ram, 0x96917f, 1)` | Direct copy/assignment of a value |
| 288 | `0x55bf1b` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 289 | `0x55bf1b` | **COPY** | `(ram, 0xb791a0, 4)` | `(ram, 0xb791a0, 4)` | Direct copy/assignment of a value |
| 290 | `0x55bf1b` | **COPY** | `(ram, 0xb791b0, 4)` | `(ram, 0xb791b0, 4)` | Direct copy/assignment of a value |
| 291 | `0x55bf1b` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 292 | `0x55bf1b` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| 293 | `0x55bf1b` | **COPY** | `(ram, 0xb79484, 4)` | `(ram, 0xb79484, 4)` | Direct copy/assignment of a value |
| 294 | `0x55bf1b` | **COPY** | `(ram, 0xb79488, 4)` | `(ram, 0xb79488, 4)` | Direct copy/assignment of a value |
| 295 | `0x55bf1b` | **COPY** | `(ram, 0xb79490, 4)` | `(ram, 0xb79490, 4)` | Direct copy/assignment of a value |
| 296 | `0x55bf1b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |