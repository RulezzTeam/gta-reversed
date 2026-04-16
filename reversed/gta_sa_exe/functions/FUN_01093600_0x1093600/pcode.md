# P-code Listing: `FUN_01093600`

> **Function:** `FUN_01093600` | **Entry:** `0x1093600` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01093500` | `0x1093500` | — | [method.md](../FUN_01093500_0x1093500/method.md) | No |
| `FUN_01093820` | `0x1093820` | — | [method.md](../FUN_01093820_0x1093820/method.md) | No |
| `FUN_010935b0` | `0x10935b0` | — | [method.md](../FUN_010935b0_0x10935b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093606` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1093610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1093614` | **CBRANCH** | `` | `(ram, 0x1093624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1093616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x109361a` | **CBRANCH** | `` | `(ram, 0x1093624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x109361f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x1093622` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x1093622` | **CBRANCH** | `` | `(ram, 0x1093635, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1093624` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x109362e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1093630` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x1093639` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x109363d` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 13 | `0x109363d` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1093645` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1093500, 8)` | Direct function call |
| 15 | `0x1093645` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1093653` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x109365a` | **CBRANCH** | `` | `(ram, 0x1093663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x109365c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x109365e` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1093663` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x1093663` | **INT_RIGHT** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x1093667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x109366c` | **CBRANCH** | `` | `(ram, 0x109367f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x109366e` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1093678` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x109367a` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1093683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1093689` | **CBRANCH** | `` | `(ram, 0x109369c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x109368b` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1093695` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1093697` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x10936a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x10936a6` | **CBRANCH** | `` | `(ram, 0x10936b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x10936a8` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x10936b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x10936b4` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x10936bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x10936c2` | **CBRANCH** | `` | `(ram, 0x10936d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x10936c4` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x10936ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x10936d0` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x10936d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x10936df` | **CBRANCH** | `` | `(ram, 0x10936f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x10936e1` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x10936eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x10936ed` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x10936f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x10936fc` | **CBRANCH** | `` | `(ram, 0x109370f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x10936fe` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1093708` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x109370a` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1093713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xeb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x1093718` | **CBRANCH** | `` | `(ram, 0x109372b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x109371a` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1093724` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1093726` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x109372f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1093732` | **CBRANCH** | `` | `(ram, 0x1093745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1093734` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x109373e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1093740` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1093745` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x109374c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1093753` | **BRANCH** | `` | `(ram, 0x109375e, 1)` | Unconditional jump to target address |
| 65 | `0x1093753` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1093758` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x109375e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x109375e` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x109375e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x109375e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x109375e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000d8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x1093765` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000dc, 4)` | Signed integer less-than (<) |
| 73 | `0x1093765` | **CBRANCH** | `` | `(ram, 0x10937f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 74 | `0x1093765` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x109376b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1093772` | **BRANCH** | `` | `(ram, 0x109377d, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x1093774` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1093774` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1093777` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x109377d` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x109377d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x109377d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x109377d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1093781` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 85 | `0x1093781` | **CBRANCH** | `` | `(ram, 0x10937ed, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x1093790` | **CALL** | `` | `(ram, 0x1093820, 8), (stack, 0xfffffffffffffff0, 4), (sta...` | Direct function call |
| 87 | `0x1093790` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1093790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x10937ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10935b0, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 90 | `0x10937ab` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10937ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x10937b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x10937bc` | **CBRANCH** | `` | `(ram, 0x10937eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x10937c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x10937c6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 96 | `0x10937c6` | **CBRANCH** | `` | `(ram, 0x10937e2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x10937cb` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x10937ce` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 99 | `0x10937ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x10937d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 101 | `0x10937d4` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x10937d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 103 | `0x10937d9` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10937d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x10937df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 106 | `0x10937df` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10937df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x10937e2` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x10937e5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x10937f8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 111 | `0x10937fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x10937fe` | **CBRANCH** | `` | `(ram, 0x109380e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1093800` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x109380a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x109380c` | **BRANCH** | `` | `(ram, 0x109381a, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x109380e` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1093818` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x109381a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x109381a` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4), (ram, 0x1397a20...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x109381d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x109381d` | **COPY** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |