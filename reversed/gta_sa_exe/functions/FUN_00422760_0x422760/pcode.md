# P-code Listing: `FUN_00422760`

> **Function:** `FUN_00422760` | **Entry:** `0x422760` | **Total ops:** 255

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| byte | byte | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422767` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002aa, 4), (const, 0x3f, 4)` | Bitwise AND |
| 1 | `0x422767` | **INT_RIGHT** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002c7, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x422767` | **CAST** | `(unique, 0x100002c7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42276a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x42276d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x42276d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cb, 4)` | Load value from memory address |
| 6 | `0x42276d` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x42276d` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x422776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x422778` | **CBRANCH** | `` | `(ram, 0x422b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x42277e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x42277e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4)` | Load value from memory address |
| 12 | `0x42277e` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x42277e` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x422784` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 15 | `0x422784` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x422789` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x42278c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 18 | `0x422796` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x422796` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x422796` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x422796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x42279a` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer addition |
| 23 | `0x42279a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x42279a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x42279a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x42279e` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x4227a6` | **INT2FLOAT** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 28 | `0x4227ae` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x4227ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4227ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4227b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4227b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 33 | `0x4227ba` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 34 | `0x4227c2` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000055, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x4227c8` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x4227ce` | **INT2FLOAT** | `(unique, 0x1000004d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 37 | `0x4227d2` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x1000004d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x4227d8` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4227e0` | **CBRANCH** | `` | `(ram, 0x42282f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4227e2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4227e5` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x4227e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4227e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4227e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4227ef` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x4227ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4227ef` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x4227ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4227fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x4227fa` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x4227ff` | **CALL** | `` | `(ram, 0x53cc70, 8), (unique, 0x1000006d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 52 | `0x422804` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 53 | `0x422804` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x422804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x42280e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x422811` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 57 | `0x422811` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x422814` | **CBRANCH** | `` | `(ram, 0x422834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x422816` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 60 | `0x422818` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x42281f` | **INT2FLOAT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 62 | `0x422823` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x100000b5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x42282d` | **BRANCH** | `` | `(ram, 0x4228a3, 1)` | Unconditional jump to target address |
| 64 | `0x42282d` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x1000007d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x42282f` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x42282f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x422832` | **BRANCH** | `` | `(ram, 0x4227e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x422834` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| 69 | `0x422834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x422836` | **CBRANCH** | `` | `(ram, 0x42284f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x422838` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x42283f` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 73 | `0x422843` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000b1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x42284d` | **BRANCH** | `` | `(ram, 0x4228a3, 1)` | Unconditional jump to target address |
| 75 | `0x42284d` | **COPY** | `(unique, 0x100002c0, 4)` | `(unique, 0x100000a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x42284f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x422851` | **CBRANCH** | `` | `(ram, 0x42286f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x422851` | **COPY** | `(unique, 0x100002c5, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x422853` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002af, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x42285a` | **INT_ZEXT** | `(unique, 0xa300, 4)` | `(unique, 0x100002ae, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x42285d` | **INT2FLOAT** | `(stack, 0x8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 82 | `0x422869` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 83 | `0x42286d` | **BRANCH** | `` | `(ram, 0x422889, 1)` | Unconditional jump to target address |
| 84 | `0x42286d` | **COPY** | `(unique, 0x100002c4, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x42286d` | **COPY** | `(unique, 0x100002c6, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x422889` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 87 | `0x422889` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x422889` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x422889` | **MULTIEQUAL** | `(unique, 0x100002ae, 1)` | `(unique, 0x100002c4, 1), (unique, 0x100002c5, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x422889` | **MULTIEQUAL** | `(unique, 0x100002af, 1)` | `(unique, 0x100002c6, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x422889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x422891` | **INT2FLOAT** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 93 | `0x422895` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000d1, 4), (const, 0x3c3da12f, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x42289b` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x4228a3` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x100000a9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4228a3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4228a7` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x4228a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4228a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4228aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x4228ac` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(stack, 0x8, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x4228b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 103 | `0x4228b7` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000081, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x4228c5` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000041, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x4228c7` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x100000ed, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x4228cd` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x4228d5` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000d9, 4), (unique, 0x10000031, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x4228d9` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x4228df` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(stack, 0x18, 4), (unique, 0x100000f9, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x4228e7` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000041, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x4228eb` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x4228f1` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(stack, 0x14, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x4228fd` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000031, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x422901` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x422907` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x42290f` | **CBRANCH** | `` | `(ram, 0x422a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x422915` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 118 | `0x422918` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x422918` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x42291b` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x42291b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x42291b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x42291b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x42291b` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0x100000fd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 125 | `0x42291b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x422929` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 127 | `0x422929` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000129, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x42292e` | **CALL** | `(unique, 0x10000307, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000017d, 4), (unique, 0x1...` | Direct function call |
| 129 | `0x42292e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000307, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x422933` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x422933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x422933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x422936` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 134 | `0x42293d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x42293f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 136 | `0x422942` | **CBRANCH** | `` | `(ram, 0x422a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x422948` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 138 | `0x42294b` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x42294b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x42294e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x42294e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x422955` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x422955` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x422955` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000165, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 145 | `0x422955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x422960` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x422960` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000149, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x422965` | **CALL** | `(unique, 0x10000321, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000019d, 4), (unique, 0x1...` | Direct function call |
| 149 | `0x422965` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000321, 10)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x422972` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 151 | `0x422972` | **FLOAT_SUB** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x422974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x422983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 154 | `0x422983` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 155 | `0x422983` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x422986` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001ad, 4)` | P-code operation |
| | | | | | |
| 157 | `0x42298a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 158 | `0x422992` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 159 | `0x422995` | **CBRANCH** | `` | `(ram, 0x4229b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4229a0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 161 | `0x4229a0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 162 | `0x4229a0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x4229a6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 164 | `0x4229ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 165 | `0x4229b1` | **CBRANCH** | `` | `(ram, 0x4229a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4229b3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 167 | `0x4229b7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 168 | `0x4229b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 169 | `0x4229b7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4229b7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100001ad, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x4229c2` | **CBRANCH** | `` | `(ram, 0x4229e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4229d0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 173 | `0x4229d0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 174 | `0x4229d0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x4229d6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 176 | `0x4229d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 177 | `0x4229e1` | **CBRANCH** | `` | `(ram, 0x4229d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4229e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 179 | `0x4229e7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4229e7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x4229e9` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 182 | `0x4229f1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 183 | `0x4229f4` | **CBRANCH** | `` | `(ram, 0x422a0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4229f6` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x4229f8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 186 | `0x4229f8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x422a02` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 188 | `0x422a0a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 189 | `0x422a0d` | **CBRANCH** | `` | `(ram, 0x4229f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x422a0f` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x422a11` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 192 | `0x422a11` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 193 | `0x422a1c` | **CBRANCH** | `` | `(ram, 0x422a39, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x422a20` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x422a22` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 196 | `0x422a22` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 197 | `0x422a2c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 198 | `0x422a2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 199 | `0x422a37` | **CBRANCH** | `` | `(ram, 0x422a20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x422a39` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 201 | `0x422a39` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 202 | `0x422a39` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x422a44` | **CBRANCH** | `` | `(ram, 0x422a7c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x422a48` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 205 | `0x422a48` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x422a53` | **CBRANCH** | `` | `(ram, 0x422a7c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x422a59` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 208 | `0x422a5c` | **CBRANCH** | `` | `(ram, 0x422aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x422a64` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x422a68` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001cd, 4)` | Store value to memory address |
| | | | | | |
| 211 | `0x422a6a` | **BRANCH** | `` | `(ram, 0x422ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x422a6c` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 213 | `0x422a6c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x422a6f` | **BRANCH** | `` | `(ram, 0x42291b, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x422a74` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 216 | `0x422a74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x422a77` | **BRANCH** | `` | `(ram, 0x42294e, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x422a7c` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 219 | `0x422a84` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 220 | `0x422a87` | **CBRANCH** | `` | `(ram, 0x422aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x422a8b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 222 | `0x422a93` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 223 | `0x422a96` | **CBRANCH** | `` | `(ram, 0x422aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x422a98` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 225 | `0x422a9f` | **CBRANCH** | `` | `(ram, 0x422aa7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x422aa3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 227 | `0x422aa7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 228 | `0x422aa7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 229 | `0x422aa7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x422aab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 231 | `0x422aab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 232 | `0x422aad` | **BRANCH** | `` | `(ram, 0x422ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x422ab3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x422ab5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 235 | `0x422ac0` | **CBRANCH** | `` | `(ram, 0x422ae5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x422ac2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x422ac4` | **BRANCH** | `` | `(ram, 0x422ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x422ad0` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x422ad0` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x422ad6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ed, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 241 | `0x422ae1` | **CBRANCH** | `` | `(ram, 0x422ad0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x422ae3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001ed, 4)` | Store value to memory address |
| | | | | | |
| 243 | `0x422ae5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x422aef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x422af2` | **CBRANCH** | `` | `(ram, 0x422b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x422af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x422af6` | **BRANCH** | `` | `(ram, 0x422b00, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x422b00` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(unique, 0xa900, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x422b00` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x422b0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x1000020d, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x422b11` | **CBRANCH** | `` | `(ram, 0x422b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x422b13` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000020d, 4)` | Store value to memory address |
| | | | | | |
| 253 | `0x422b18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 254 | `0x422b18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |