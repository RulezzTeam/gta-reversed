_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00cc439c`

> **Function:** `FUN_00cc439c` | **Entry:** `0xcc439c` | **Total ops:** 2313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x171cc8f7` | — | — | No |
| `?` | `0x171cc90f` | — | — | No |
| `?` | `0x171cc997` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 * | undefined4 | — |
| uint * | uint | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc439c` | **COPY** | `(register, 0x20a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc43b5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xcc43c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0xcc43c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a4f, 4), (unique, 0x17...` | Store value to memory address |
| 4 | `0xcc43c9` | **CAST** | `(unique, 0x10000a4f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0xcc43d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0xcc43d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0xcc43d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0xcc43d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a53, 4), (unique, 0x17...` | Store value to memory address |
| 9 | `0xcc43d4` | **CAST** | `(unique, 0x10000a53, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xcc4410` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0xcc4417` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xcc4421` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0xcc4424` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xcc442b` | **BRANCH** | `` | `(ram, 0xcc443f, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0xcc4430` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 16 | `0xcc4439` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0xcc443f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0xcc443f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0xcc443f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0xcc443f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0xcc4443` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 22 | `0xcc4443` | **CBRANCH** | `` | `(ram, 0xcc44dc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0xcc4449` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0xcc4452` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0xcc4458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 26 | `0xcc4458` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0xcc445b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a57, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0xcc445b` | **CAST** | `(unique, 0x10000a57, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0xcc4461` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0xcc4461` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000831, 4), (unique, 0x1000084d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 31 | `0xcc4461` | **PTRSUB** | `(unique, 0x10000831, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0xcc4461` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 33 | `0xcc446e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0xcc4471` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0xcc4477` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 36 | `0xcc4477` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0xcc447a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0xcc447d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 39 | `0xcc447d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000851, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 40 | `0xcc447d` | **PTRSUB** | `(unique, 0x10000835, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0xcc447d` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0xcc4487` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0xcc448e` | **BRANCH** | `` | `(ram, 0xcc4499, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0xcc4493` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 45 | `0xcc4499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0xcc4499` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0xcc449d` | **CBRANCH** | `` | `(ram, 0xcc44d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0xcc44a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0xcc44a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0xcc44ab` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 56 | `0xcc44b0` | **LOAD** | `(unique, 0x10000927, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 57 | `0xcc44b0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000927, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0xcc44b3` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 59 | `0xcc44b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a5b, 4), (register, 0x...` | Store value to memory address |
| 60 | `0xcc44b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x646e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcc44b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcc44b8` | **CAST** | `(unique, 0x10000a5b, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0xcc44bd` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0xcc44c6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0xcc44cf` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(unique, 0x10000a5f, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0xcc44cf` | **CAST** | `(unique, 0x10000a5f, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 67 | `0xcc44cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0xcc44df` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 69 | `0xcc44df` | **COPY** | `(unique, 0x1000099b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0xcc44e5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 71 | `0xcc44e5` | **COPY** | `(unique, 0x100009c7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0xcc44f1` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x1000092b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0xcc44f1` | **INT_RIGHT** | `(unique, 0x1000092b, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 74 | `0xcc44f1` | **COPY** | `(unique, 0x100009c5, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0xcc44fd` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 76 | `0xcc44ff` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 77 | `0xcc44ff` | **INDIRECT** | `(unique, 0x10000a0f, 4)` | `(unique, 0x10000a0b, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcc44ff` | **COPY** | `(unique, 0x1000099f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 79 | `0xcc44ff` | **COPY** | `(unique, 0x10000a0b, 4)` | `(unique, 0x1000099b, 4)` | Direct copy/assignment of a value |
| 80 | `0xcc44ff` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a0f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0xcc4508` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100009c5, 1)` | Direct copy/assignment of a value |
| 82 | `0xcc4508` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000099f, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xcc4508` | **COPY** | `(unique, 0x100009a3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0xcc450d` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x1000092f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0xcc450d` | **INT_RIGHT** | `(unique, 0x1000092f, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 86 | `0xcc450d` | **COPY** | `(unique, 0x100009c3, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0xcc4519` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000933, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0xcc4519` | **INT_RIGHT** | `(unique, 0x10000933, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0xcc451c` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 90 | `0xcc451c` | **INDIRECT** | `(unique, 0x10000a17, 4)` | `(unique, 0x10000a13, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcc451c` | **COPY** | `(unique, 0x100009a7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 92 | `0xcc451c` | **COPY** | `(unique, 0x10000a13, 4)` | `(unique, 0x100009a3, 4)` | Direct copy/assignment of a value |
| 93 | `0xcc451c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0xcc4525` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100009c3, 1)` | Direct copy/assignment of a value |
| 95 | `0xcc4525` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009a7, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcc4525` | **COPY** | `(unique, 0x100009ab, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0xcc4531` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000937, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0xcc4531` | **INT_RIGHT** | `(unique, 0x10000937, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 99 | `0xcc4531` | **COPY** | `(unique, 0x100009f1, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0xcc453d` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0xcc453f` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 102 | `0xcc453f` | **INDIRECT** | `(unique, 0x10000a2f, 4)` | `(unique, 0x10000a2b, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xcc453f` | **COPY** | `(unique, 0x100009cb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 104 | `0xcc453f` | **COPY** | `(unique, 0x10000a2b, 4)` | `(unique, 0x100009c7, 4)` | Direct copy/assignment of a value |
| 105 | `0xcc453f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0xcc4548` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100009f1, 1)` | Direct copy/assignment of a value |
| 107 | `0xcc4548` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009cb, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcc4548` | **COPY** | `(unique, 0x100009cf, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0xcc454d` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x1000093b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0xcc454d` | **INT_RIGHT** | `(unique, 0x1000093b, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 111 | `0xcc454d` | **COPY** | `(unique, 0x100009ef, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0xcc4559` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000093f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0xcc4559` | **INT_RIGHT** | `(unique, 0x1000093f, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 114 | `0xcc455c` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 115 | `0xcc455c` | **INDIRECT** | `(unique, 0x10000a37, 4)` | `(unique, 0x10000a33, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xcc455c` | **COPY** | `(unique, 0x100009d3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 117 | `0xcc455c` | **COPY** | `(unique, 0x10000a33, 4)` | `(unique, 0x100009cf, 4)` | Direct copy/assignment of a value |
| 118 | `0xcc455c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0xcc4565` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100009ef, 1)` | Direct copy/assignment of a value |
| 120 | `0xcc4565` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009d3, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xcc4565` | **COPY** | `(unique, 0x100009d7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0xcc458a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100009d7, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 123 | `0xcc458f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100009d7, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0xcc4592` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0xcc4594` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0xcc4594` | **INT_2COMP** | `(unique, 0x10000036, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 127 | `0xcc4596` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000036, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0xcc459c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 129 | `0xcc45ab` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 130 | `0xcc45b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 131 | `0xcc45b4` | **PTRSUB** | `(unique, 0x10000631, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0xcc45b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000631, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0xcc45c1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0xcc45c4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 135 | `0xcc45c7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0xcc45cd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0xcc45cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000671, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 138 | `0xcc45cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a67, 4)` | Load value from memory address |
| 139 | `0xcc45cd` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000a6b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 140 | `0xcc45cd` | **PTRSUB** | `(unique, 0x10000671, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0xcc45cd` | **CAST** | `(unique, 0x10000a67, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 142 | `0xcc45cd` | **CAST** | `(unique, 0x10000a6b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0xcc45da` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 144 | `0xcc45dd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 145 | `0xcc45e0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0xcc45e6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0xcc45e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 148 | `0xcc45e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a6f, 4)` | Load value from memory address |
| 149 | `0xcc45e6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 150 | `0xcc45e6` | **PTRSUB** | `(unique, 0x100006b1, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0xcc45e6` | **CAST** | `(unique, 0x10000a6f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0xcc45f3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 153 | `0xcc45f6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 154 | `0xcc45f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0xcc45ff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0xcc45ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006f1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0xcc45ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a73, 4)` | Load value from memory address |
| 158 | `0xcc45ff` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 159 | `0xcc45ff` | **PTRSUB** | `(unique, 0x100006f1, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0xcc45ff` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0xcc460c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0xcc460f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 163 | `0xcc4612` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0xcc4618` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0xcc4618` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000731, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0xcc4618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a77, 4)` | Load value from memory address |
| 167 | `0xcc4618` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 168 | `0xcc4618` | **PTRSUB** | `(unique, 0x10000731, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0xcc4618` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0xcc4625` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 171 | `0xcc4628` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 172 | `0xcc462b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0xcc4631` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 174 | `0xcc4631` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000771, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 175 | `0xcc4631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7b, 4)` | Load value from memory address |
| 176 | `0xcc4631` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 177 | `0xcc4631` | **PTRSUB** | `(unique, 0x10000771, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0xcc4631` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0xcc463e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 180 | `0xcc4641` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 181 | `0xcc4644` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0xcc464a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0xcc464a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 184 | `0xcc464a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7f, 4)` | Load value from memory address |
| 185 | `0xcc464a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 186 | `0xcc464a` | **PTRSUB** | `(unique, 0x100007b1, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0xcc464a` | **CAST** | `(unique, 0x10000a7f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0xcc4657` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x100009d7, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 189 | `0xcc465c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009d7, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0xcc4661` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0xcc4663` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 192 | `0xcc4667` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 193 | `0xcc466f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise exclusive OR |
| | | | | | |
| 194 | `0xcc4672` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0xcc4678` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0xcc4678` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 197 | `0xcc4678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a83, 4)` | Load value from memory address |
| 198 | `0xcc4678` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 199 | `0xcc4678` | **PTRSUB** | `(unique, 0x100007f1, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0xcc4678` | **CAST** | `(unique, 0x10000a83, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0xcc4685` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100009ab, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 202 | `0xcc48ab` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 203 | `0xcc48b0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0xcc48b3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0xcc48b5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0xcc48b5` | **INT_2COMP** | `(unique, 0x10000066, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 207 | `0xcc48b7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0xcc48bc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 209 | `0xcc48cb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 210 | `0xcc48ce` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 211 | `0xcc48d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 212 | `0xcc48d7` | **PTRSUB** | `(unique, 0x1000066d, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0xcc48d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000066d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0xcc48e4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 215 | `0xcc48e7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 216 | `0xcc48ea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0xcc48f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 218 | `0xcc48f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ad, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 219 | `0xcc48f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a87, 4)` | Load value from memory address |
| 220 | `0xcc48f0` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000a8b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 221 | `0xcc48f0` | **PTRSUB** | `(unique, 0x100006ad, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0xcc48f0` | **CAST** | `(unique, 0x10000a87, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 223 | `0xcc48f0` | **CAST** | `(unique, 0x10000a8b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0xcc48fd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0xcc4900` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 226 | `0xcc4903` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0xcc4909` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 228 | `0xcc4909` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ed, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 229 | `0xcc4909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a8f, 4)` | Load value from memory address |
| 230 | `0xcc4909` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 231 | `0xcc4909` | **PTRSUB** | `(unique, 0x100006ed, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0xcc4909` | **CAST** | `(unique, 0x10000a8f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0xcc4916` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 234 | `0xcc4919` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 235 | `0xcc491c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0xcc4922` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 237 | `0xcc4922` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 238 | `0xcc4922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a93, 4)` | Load value from memory address |
| 239 | `0xcc4922` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 240 | `0xcc4922` | **PTRSUB** | `(unique, 0x1000072d, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0xcc4922` | **CAST** | `(unique, 0x10000a93, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0xcc492f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 243 | `0xcc4932` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 244 | `0xcc4935` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 245 | `0xcc493b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0xcc493b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000076d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0xcc493b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a97, 4)` | Load value from memory address |
| 248 | `0xcc493b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 249 | `0xcc493b` | **PTRSUB** | `(unique, 0x1000076d, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0xcc493b` | **CAST** | `(unique, 0x10000a97, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0xcc4948` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 252 | `0xcc494b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 253 | `0xcc494e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 254 | `0xcc4954` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 255 | `0xcc4954` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ad, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 256 | `0xcc4954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a9b, 4)` | Load value from memory address |
| 257 | `0xcc4954` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 258 | `0xcc4954` | **PTRSUB** | `(unique, 0x100007ad, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0xcc4954` | **CAST** | `(unique, 0x10000a9b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0xcc4961` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 261 | `0xcc4964` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 262 | `0xcc4967` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0xcc496d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 264 | `0xcc496d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ed, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 265 | `0xcc496d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a9f, 4)` | Load value from memory address |
| 266 | `0xcc496d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 267 | `0xcc496d` | **PTRSUB** | `(unique, 0x100007ed, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0xcc496d` | **CAST** | `(unique, 0x10000a9f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0xcc497a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 270 | `0xcc497f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0xcc4985` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0xcc4987` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 273 | `0xcc498b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 274 | `0xcc4993` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 275 | `0xcc4996` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 276 | `0xcc499c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 277 | `0xcc499c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 278 | `0xcc499c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa3, 4)` | Load value from memory address |
| 279 | `0xcc499c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 280 | `0xcc499c` | **PTRSUB** | `(unique, 0x1000082d, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0xcc499c` | **CAST** | `(unique, 0x10000aa3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0xcc49a9` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x100009d7, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 283 | `0xcc49bf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 284 | `0xcc49c4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 285 | `0xcc49c7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0xcc49c9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0xcc49c9` | **INT_2COMP** | `(unique, 0x10000076, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 288 | `0xcc49cb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0xcc49d1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 290 | `0xcc49e0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 291 | `0xcc49e3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 292 | `0xcc49ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 293 | `0xcc49ec` | **PTRSUB** | `(unique, 0x10000635, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0xcc49ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000635, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0xcc49f9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 296 | `0xcc49fc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 297 | `0xcc49ff` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0xcc4a05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 299 | `0xcc4a05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000675, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 300 | `0xcc4a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa7, 4)` | Load value from memory address |
| 301 | `0xcc4a05` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000aab, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 302 | `0xcc4a05` | **PTRSUB** | `(unique, 0x10000675, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0xcc4a05` | **CAST** | `(unique, 0x10000aa7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 304 | `0xcc4a05` | **CAST** | `(unique, 0x10000aab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0xcc4a12` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 306 | `0xcc4a15` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 307 | `0xcc4a18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 308 | `0xcc4a1e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 309 | `0xcc4a1e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 310 | `0xcc4a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aaf, 4)` | Load value from memory address |
| 311 | `0xcc4a1e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 312 | `0xcc4a1e` | **PTRSUB** | `(unique, 0x100006b5, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0xcc4a1e` | **CAST** | `(unique, 0x10000aaf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0xcc4a2b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 315 | `0xcc4a2e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 316 | `0xcc4a31` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 317 | `0xcc4a37` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0xcc4a37` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006f5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 319 | `0xcc4a37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab3, 4)` | Load value from memory address |
| 320 | `0xcc4a37` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 321 | `0xcc4a37` | **PTRSUB** | `(unique, 0x100006f5, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0xcc4a37` | **CAST** | `(unique, 0x10000ab3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0xcc4a44` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 324 | `0xcc4a47` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 325 | `0xcc4a4a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 326 | `0xcc4a50` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 327 | `0xcc4a50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000735, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 328 | `0xcc4a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab7, 4)` | Load value from memory address |
| 329 | `0xcc4a50` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 330 | `0xcc4a50` | **PTRSUB** | `(unique, 0x10000735, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0xcc4a50` | **CAST** | `(unique, 0x10000ab7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0xcc4a5d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 333 | `0xcc4a60` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 334 | `0xcc4a63` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0xcc4a69` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 336 | `0xcc4a69` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000775, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 337 | `0xcc4a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000abb, 4)` | Load value from memory address |
| 338 | `0xcc4a69` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 339 | `0xcc4a69` | **PTRSUB** | `(unique, 0x10000775, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0xcc4a69` | **CAST** | `(unique, 0x10000abb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0xcc4a76` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 342 | `0xcc4a79` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 343 | `0xcc4a7c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 344 | `0xcc4a82` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 345 | `0xcc4a82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 346 | `0xcc4a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000abf, 4)` | Load value from memory address |
| 347 | `0xcc4a82` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 348 | `0xcc4a82` | **PTRSUB** | `(unique, 0x100007b5, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0xcc4a82` | **CAST** | `(unique, 0x10000abf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0xcc4a8f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 351 | `0xcc4a94` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 352 | `0xcc4a9a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0xcc4a9c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 354 | `0xcc4aa0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 355 | `0xcc4aa8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 356 | `0xcc4aab` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 357 | `0xcc4ab1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 358 | `0xcc4ab1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 359 | `0xcc4ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac3, 4)` | Load value from memory address |
| 360 | `0xcc4ab1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 361 | `0xcc4ab1` | **PTRSUB** | `(unique, 0x100007f5, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0xcc4ab1` | **CAST** | `(unique, 0x10000ac3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0xcc4abe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 364 | `0xcc4ce8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 365 | `0xcc4ced` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0xcc4cf0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0xcc4cf2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0xcc4cf2` | **INT_2COMP** | `(unique, 0x100000a6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 369 | `0xcc4cf4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000a6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 370 | `0xcc4cfa` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 371 | `0xcc4d09` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 372 | `0xcc4d0c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise exclusive OR |
| | | | | | |
| 373 | `0xcc4d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 374 | `0xcc4d15` | **PTRSUB** | `(unique, 0x10000669, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0xcc4d15` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000669, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0xcc4d22` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 377 | `0xcc4d25` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 378 | `0xcc4d28` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0xcc4d2e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0xcc4d2e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 381 | `0xcc4d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac7, 4)` | Load value from memory address |
| 382 | `0xcc4d2e` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000acb, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 383 | `0xcc4d2e` | **PTRSUB** | `(unique, 0x100006a9, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0xcc4d2e` | **CAST** | `(unique, 0x10000ac7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 385 | `0xcc4d2e` | **CAST** | `(unique, 0x10000acb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0xcc4d3b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 387 | `0xcc4d3e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 388 | `0xcc4d41` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0xcc4d47` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 390 | `0xcc4d47` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 391 | `0xcc4d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000acf, 4)` | Load value from memory address |
| 392 | `0xcc4d47` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 393 | `0xcc4d47` | **PTRSUB** | `(unique, 0x100006e9, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0xcc4d47` | **CAST** | `(unique, 0x10000acf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0xcc4d54` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 396 | `0xcc4d57` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 397 | `0xcc4d5a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0xcc4d60` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 399 | `0xcc4d60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000729, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 400 | `0xcc4d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad3, 4)` | Load value from memory address |
| 401 | `0xcc4d60` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 402 | `0xcc4d60` | **PTRSUB** | `(unique, 0x10000729, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0xcc4d60` | **CAST** | `(unique, 0x10000ad3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0xcc4d6d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 405 | `0xcc4d70` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 406 | `0xcc4d73` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 407 | `0xcc4d79` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 408 | `0xcc4d79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000769, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 409 | `0xcc4d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad7, 4)` | Load value from memory address |
| 410 | `0xcc4d79` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 411 | `0xcc4d79` | **PTRSUB** | `(unique, 0x10000769, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0xcc4d79` | **CAST** | `(unique, 0x10000ad7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0xcc4d86` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 414 | `0xcc4d89` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| | | | | | |
| 415 | `0xcc4d8c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0xcc4d92` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 417 | `0xcc4d92` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 418 | `0xcc4d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000adb, 4)` | Load value from memory address |
| 419 | `0xcc4d92` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 420 | `0xcc4d92` | **PTRSUB** | `(unique, 0x100007a9, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0xcc4d92` | **CAST** | `(unique, 0x10000adb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0xcc4d9f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 423 | `0xcc4da2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 424 | `0xcc4da5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 425 | `0xcc4dab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 426 | `0xcc4dab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 427 | `0xcc4dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000adf, 4)` | Load value from memory address |
| 428 | `0xcc4dab` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 429 | `0xcc4dab` | **PTRSUB** | `(unique, 0x100007e9, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0xcc4dab` | **CAST** | `(unique, 0x10000adf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0xcc4db8` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 432 | `0xcc4dbd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 433 | `0xcc4dc2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0xcc4dc4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 435 | `0xcc4dc8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 436 | `0xcc4dd0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 437 | `0xcc4dd3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 438 | `0xcc4dd9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 439 | `0xcc4dd9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000829, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 440 | `0xcc4dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae3, 4)` | Load value from memory address |
| 441 | `0xcc4dd9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 442 | `0xcc4dd9` | **PTRSUB** | `(unique, 0x10000829, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0xcc4dd9` | **CAST** | `(unique, 0x10000ae3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0xcc4de6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 445 | `0xcc4dfc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 446 | `0xcc4e01` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 447 | `0xcc4e04` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0xcc4e06` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0xcc4e06` | **INT_2COMP** | `(unique, 0x100000b6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 450 | `0xcc4e08` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 451 | `0xcc4e0d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 452 | `0xcc4e1c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 453 | `0xcc4e1f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 454 | `0xcc4e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 455 | `0xcc4e28` | **PTRSUB** | `(unique, 0x10000639, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0xcc4e28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000639, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0xcc4e35` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 458 | `0xcc4e38` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Bitwise exclusive OR |
| | | | | | |
| 459 | `0xcc4e3b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 460 | `0xcc4e41` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 461 | `0xcc4e41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000679, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 462 | `0xcc4e41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae7, 4)` | Load value from memory address |
| 463 | `0xcc4e41` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000aeb, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 464 | `0xcc4e41` | **PTRSUB** | `(unique, 0x10000679, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0xcc4e41` | **CAST** | `(unique, 0x10000ae7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 466 | `0xcc4e41` | **CAST** | `(unique, 0x10000aeb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0xcc4e4e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 468 | `0xcc4e51` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise exclusive OR |
| | | | | | |
| 469 | `0xcc4e54` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 470 | `0xcc4e5a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 471 | `0xcc4e5a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006b9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 472 | `0xcc4e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aef, 4)` | Load value from memory address |
| 473 | `0xcc4e5a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 474 | `0xcc4e5a` | **PTRSUB** | `(unique, 0x100006b9, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 475 | `0xcc4e5a` | **CAST** | `(unique, 0x10000aef, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0xcc4e67` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 477 | `0xcc4e6a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 478 | `0xcc4e6d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 479 | `0xcc4e73` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 480 | `0xcc4e73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006f9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 481 | `0xcc4e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af3, 4)` | Load value from memory address |
| 482 | `0xcc4e73` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 483 | `0xcc4e73` | **PTRSUB** | `(unique, 0x100006f9, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0xcc4e73` | **CAST** | `(unique, 0x10000af3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0xcc4e80` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 486 | `0xcc4e83` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 487 | `0xcc4e86` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 488 | `0xcc4e8c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 489 | `0xcc4e8c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000739, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 490 | `0xcc4e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af7, 4)` | Load value from memory address |
| 491 | `0xcc4e8c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 492 | `0xcc4e8c` | **PTRSUB** | `(unique, 0x10000739, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0xcc4e8c` | **CAST** | `(unique, 0x10000af7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0xcc4e99` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 495 | `0xcc4e9c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 496 | `0xcc4e9f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 497 | `0xcc4ea5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 498 | `0xcc4ea5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000779, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 499 | `0xcc4ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000afb, 4)` | Load value from memory address |
| 500 | `0xcc4ea5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 501 | `0xcc4ea5` | **PTRSUB** | `(unique, 0x10000779, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0xcc4ea5` | **CAST** | `(unique, 0x10000afb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0xcc4eb2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 504 | `0xcc4eb5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 505 | `0xcc4eb8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 506 | `0xcc4ebe` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 507 | `0xcc4ebe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007b9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 508 | `0xcc4ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aff, 4)` | Load value from memory address |
| 509 | `0xcc4ebe` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 510 | `0xcc4ebe` | **PTRSUB** | `(unique, 0x100007b9, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0xcc4ebe` | **CAST** | `(unique, 0x10000aff, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0xcc4ecb` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 513 | `0xcc4ed0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 514 | `0xcc4ed6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 515 | `0xcc4ed8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 516 | `0xcc4edc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 517 | `0xcc4ee4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 518 | `0xcc4ee7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0xcc4eed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 520 | `0xcc4eed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 521 | `0xcc4eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b03, 4)` | Load value from memory address |
| 522 | `0xcc4eed` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 523 | `0xcc4eed` | **PTRSUB** | `(unique, 0x100007f9, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0xcc4eed` | **CAST** | `(unique, 0x10000b03, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0xcc4efa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 526 | `0xcc5124` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 527 | `0xcc5129` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 528 | `0xcc512c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 529 | `0xcc512e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 530 | `0xcc512e` | **INT_2COMP** | `(unique, 0x100000e6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 531 | `0xcc5130` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000e6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 532 | `0xcc5136` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 533 | `0xcc514b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 534 | `0xcc514e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 535 | `0xcc5157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 536 | `0xcc5157` | **PTRSUB** | `(unique, 0x10000665, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0xcc5157` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000665, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0xcc5167` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 539 | `0xcc516a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise exclusive OR |
| | | | | | |
| 540 | `0xcc516d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 541 | `0xcc5173` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 542 | `0xcc5173` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 543 | `0xcc5173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b07, 4)` | Load value from memory address |
| 544 | `0xcc5173` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000b0b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 545 | `0xcc5173` | **PTRSUB** | `(unique, 0x100006a5, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 546 | `0xcc5173` | **CAST** | `(unique, 0x10000b07, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 547 | `0xcc5173` | **CAST** | `(unique, 0x10000b0b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0xcc5183` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 549 | `0xcc5186` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 550 | `0xcc5189` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 551 | `0xcc518f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 552 | `0xcc518f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 553 | `0xcc518f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b0f, 4)` | Load value from memory address |
| 554 | `0xcc518f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 555 | `0xcc518f` | **PTRSUB** | `(unique, 0x100006e5, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0xcc518f` | **CAST** | `(unique, 0x10000b0f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0xcc519f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 558 | `0xcc51a2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 559 | `0xcc51a5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 560 | `0xcc51ab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 561 | `0xcc51ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000725, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 562 | `0xcc51ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b13, 4)` | Load value from memory address |
| 563 | `0xcc51ab` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 564 | `0xcc51ab` | **PTRSUB** | `(unique, 0x10000725, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 565 | `0xcc51ab` | **CAST** | `(unique, 0x10000b13, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0xcc51bb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 567 | `0xcc51be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 568 | `0xcc51c1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 569 | `0xcc51c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 570 | `0xcc51c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000765, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 571 | `0xcc51c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b17, 4)` | Load value from memory address |
| 572 | `0xcc51c7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 573 | `0xcc51c7` | **PTRSUB** | `(unique, 0x10000765, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 574 | `0xcc51c7` | **CAST** | `(unique, 0x10000b17, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0xcc51d7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 576 | `0xcc51da` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 577 | `0xcc51dd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 578 | `0xcc51e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 579 | `0xcc51e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007a5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 580 | `0xcc51e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b1b, 4)` | Load value from memory address |
| 581 | `0xcc51e3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 582 | `0xcc51e3` | **PTRSUB** | `(unique, 0x100007a5, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0xcc51e3` | **CAST** | `(unique, 0x10000b1b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0xcc51f3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 585 | `0xcc51f6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 586 | `0xcc51f9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 587 | `0xcc51ff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 588 | `0xcc51ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 589 | `0xcc51ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b1f, 4)` | Load value from memory address |
| 590 | `0xcc51ff` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 591 | `0xcc51ff` | **PTRSUB** | `(unique, 0x100007e5, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0xcc51ff` | **CAST** | `(unique, 0x10000b1f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0xcc520c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 594 | `0xcc5211` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 595 | `0xcc5217` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0xcc5219` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 597 | `0xcc521d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 598 | `0xcc522b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 599 | `0xcc522e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 600 | `0xcc5234` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 601 | `0xcc5234` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000825, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 602 | `0xcc5234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b23, 4)` | Load value from memory address |
| 603 | `0xcc5234` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 604 | `0xcc5234` | **PTRSUB** | `(unique, 0x10000825, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0xcc5234` | **CAST** | `(unique, 0x10000b23, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0xcc5241` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 607 | `0xcc5257` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 608 | `0xcc525c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 609 | `0xcc525f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 610 | `0xcc5261` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0xcc5261` | **INT_2COMP** | `(unique, 0x100000f6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 612 | `0xcc5263` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000f6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 613 | `0xcc5269` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 614 | `0xcc5281` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 615 | `0xcc5284` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 616 | `0xcc5290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 617 | `0xcc5290` | **PTRSUB** | `(unique, 0x1000063d, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0xcc5290` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0xcc52a3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 620 | `0xcc52a6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 621 | `0xcc52a9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 622 | `0xcc52b2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 623 | `0xcc52b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 624 | `0xcc52b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b27, 4)` | Load value from memory address |
| 625 | `0xcc52b2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000b2b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 626 | `0xcc52b2` | **PTRSUB** | `(unique, 0x1000067d, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0xcc52b2` | **CAST** | `(unique, 0x10000b27, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 628 | `0xcc52b2` | **CAST** | `(unique, 0x10000b2b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0xcc52c5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 630 | `0xcc52c8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 631 | `0xcc52cb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 632 | `0xcc52d4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 633 | `0xcc52d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006bd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 634 | `0xcc52d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b2f, 4)` | Load value from memory address |
| 635 | `0xcc52d4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 636 | `0xcc52d4` | **PTRSUB** | `(unique, 0x100006bd, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0xcc52d4` | **CAST** | `(unique, 0x10000b2f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)