# P-code Listing: `___libm_error_support`

> **Function:** `___libm_error_support` | **Entry:** `0x11648a9` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000164, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000016c, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000015c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11648b4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11648bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x11648c2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xa1, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x11648c2` | **CBRANCH** | `` | `(ram, 0x11649db, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11648c8` | **CBRANCH** | `` | `(ram, 0x11649cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11648ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x11648d1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 7 | `0x11648d1` | **CBRANCH** | `` | `(ram, 0x116495f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11648d7` | **CBRANCH** | `` | `(ram, 0x116494c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x11648dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x11648de` | **CBRANCH** | `` | `(ram, 0x116493d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11648e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x11648e1` | **CBRANCH** | `` | `(ram, 0x1164931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x11648e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x11648e6` | **CBRANCH** | `` | `(ram, 0x1164922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x11648e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x11648e9` | **CBRANCH** | `` | `(ram, 0x1164916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x11648eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x11648ee` | **CBRANCH** | `` | `(ram, 0x1164903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11648f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x11648f1` | **CBRANCH** | `` | `(ram, 0x1164b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x11648f7` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0x15465ec, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x11648f7` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x11648fe` | **BRANCH** | `` | `(ram, 0x11649a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x1164903` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x116490a` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x15465ec, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x116490a` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1164911` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x1164916` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0x15465dc, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x1164916` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x116491d` | **BRANCH** | `` | `(ram, 0x1164ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1164922` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1164925` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0x15465dc, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x1164925` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x116492c` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x1164931` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x15465e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1164938` | **BRANCH** | `` | `(ram, 0x1164ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x116493d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1164940` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x15465e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x1164947` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x116494c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1164953` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0x15465e8, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x1164953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1164953` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x116495a` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x116495f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1164962` | **CBRANCH** | `` | `(ram, 0x1164999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1164964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x1164965` | **CBRANCH** | `` | `(ram, 0x116498d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1164967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x1164968` | **CBRANCH** | `` | `(ram, 0x1164984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x116496a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x116496b` | **CBRANCH** | `` | `(ram, 0x1164ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1164971` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x1164972` | **CBRANCH** | `` | `(ram, 0x1164b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1164978` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0x15465e8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x1164978` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x116497f` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x1164984` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x116498b` | **BRANCH** | `` | `(ram, 0x1164953, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x1164992` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x3ff00000000...` | Store value to memory address |
| 61 | `0x1164992` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1164992` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1164992` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1164999` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0x15465e8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x1164999` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x11649a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x11649a3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x11649ae` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x11649b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x11649b7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x11649b9` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x11649c3` | **CALLIND** | `` | `(unique, 0x10000164, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 73 | `0x11649c3` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11649c3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11649c3` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11649c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11649c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11649c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11649c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11649c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11649c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11649c3` | **CAST** | `(unique, 0x10000164, 4)` | `(ram, 0x14cb574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x11649ca` | **BRANCH** | `` | `(ram, 0x1164b25, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x11649cf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x11649d6` | **BRANCH** | `` | `(ram, 0x1164a5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x11649e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ea, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x11649e2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (const, 0x3eb, 4)` | Signed integer less-than (<) |
| 88 | `0x11649e2` | **CBRANCH** | `` | `(ram, 0x1164aa5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x11649e8` | **CBRANCH** | `` | `(ram, 0x1164a9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x11649ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x11649f3` | **CBRANCH** | `` | `(ram, 0x1164a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x11649f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x11649f8` | **CBRANCH** | `` | `(ram, 0x1164a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x11649fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xaa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x11649fd` | **CBRANCH** | `` | `(ram, 0x1164a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x11649ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xab, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x1164a00` | **CBRANCH** | `` | `(ram, 0x1164a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1164a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x1164a07` | **CBRANCH** | `` | `(ram, 0x1164a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x1164a09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3e9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x1164a0a` | **CBRANCH** | `` | `(ram, 0x1164b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1164a10` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x15465dc, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x1164a10` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1164a17` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x1164a1c` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x15465e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x1164a23` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x1164a28` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x1547220, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x1164a28` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x1164a2f` | **BRANCH** | `` | `(ram, 0x1164ac8, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x1164a34` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x1164a3b` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x1547220, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x1164a3b` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1164a42` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x1164a44` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x1164a4b` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x1547218, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x1164a4b` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1164a52` | **BRANCH** | `` | `(ram, 0x1164a62, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x1164a54` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1164a5b` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0x1547210, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x1164a5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1164a5b` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1164a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1164a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x1164a65` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x1164a70` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x1164a72` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x1164a79` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x1164a7e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 129 | `0x1164a7e` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1164a7e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1164a7e` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1164a7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1164a7e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1164a7e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1164a7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1164a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1164a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1164a7e` | **CAST** | `(unique, 0x1000016c, 4)` | `(ram, 0x14cb574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1164a84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x1164a87` | **CBRANCH** | `` | `(ram, 0x1164b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x1164a8d` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x1164a97` | **BRANCH** | `` | `(ram, 0x1164b25, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x1164a9c` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0x15465ec, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x1164a9c` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x1164aa3` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x1164aa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x1164aaa` | **CBRANCH** | `` | `(ram, 0x1164ae2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x1164aac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x1164aad` | **CBRANCH** | `` | `(ram, 0x1164ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x1164aaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ed, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x1164ab0` | **CBRANCH** | `` | `(ram, 0x1164ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x1164ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ee, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x1164ab3` | **CBRANCH** | `` | `(ram, 0x1164ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x1164ab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ef, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x1164ab6` | **CBRANCH** | `` | `(ram, 0x1164b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x1164ab8` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x1546570, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x1164ab8` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x1164abf` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x1164ac1` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0x15465e8, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x1164ac1` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x1164ad0` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x1546580, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x1164ad0` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1164ad7` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x1164ad9` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0x1546588, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x1164ad9` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x1164ae0` | **BRANCH** | `` | `(ram, 0x1164ae9, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x1164ae2` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0x15465ac, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x1164ae2` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x1164ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x1164aec` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x1164af1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 172 | `0x1164af1` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1164af1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1164af1` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x1164af3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 176 | `0x1164af3` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1164af3` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1164af3` | **MULTIEQUAL** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (ram, 0x14cb574, 4), (ram, 0x14cb574...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1164af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x1164afb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x1164b02` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x1164b04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x1164b0b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x1164b10` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000015c, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 185 | `0x1164b10` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1164b10` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1164b10` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1164b10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1164b10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1164b10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1164b10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1164b10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1164b10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1164b10` | **CAST** | `(unique, 0x1000015c, 4)` | `(ram, 0x14cb574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x1164b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x1164b19` | **CBRANCH** | `` | `(ram, 0x1164b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x1164b1b` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x1164b25` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1164b25` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1164b25` | **MULTIEQUAL** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (ram, 0x14cb574, 4), (ram, 0x14cb574...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1164b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x1164b28` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 203 | `0x1164b28` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1164b28` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1164b28` | **INDIRECT** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x1164b2a` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 207 | `0x1164b2a` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 208 | `0x1164b2a` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 210 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 211 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 212 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 213 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 214 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 215 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 216 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 217 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 218 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 219 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 220 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 221 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 222 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 223 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 224 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 226 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 227 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 228 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x1164b34` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 230 | `0x1164b34` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 231 | `0x1164b34` | **COPY** | `(ram, 0x14cb574, 4)` | `(ram, 0x14cb574, 4)` | Direct copy/assignment of a value |
| 232 | `0x1164b34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |