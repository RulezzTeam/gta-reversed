# P-code Listing: `FUN_0077307b`

> **Function:** `FUN_0077307b` | **Entry:** `0x77307b` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007850b8` | `0x7850b8` | — | [method.md](../FUN_007850b8_0x7850b8/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77307b` | **COPY** | `(unique, 0x10000081, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x773088` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x77308b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x773094` | **CBRANCH** | `` | `(ram, 0x7731b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x77309a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x77309e` | **CBRANCH** | `` | `(ram, 0x7730e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7730a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7730a0` | **INT_AND** | `(unique, 0x10000057, 4)` | `(unique, 0x10000085, 4), (const, 0x400, 4)` | Bitwise AND |
| 8 | `0x7730a0` | **CAST** | `(unique, 0x10000085, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7730a4` | **CBRANCH** | `` | `(ram, 0x7730e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7730a9` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7730ac` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7730b3` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7730b8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7730b8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7730b8` | **MULTIEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000063, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7730be` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 17 | `0x7730c1` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x7730c6` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x7730cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850b8, 8), (stack, 0x18, 4)` | Direct function call |
| | | | | | |
| 20 | `0x7730d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7730d4` | **CBRANCH** | `` | `(ram, 0x7730e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7730e0` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7730e4` | **BRANCH** | `` | `(ram, 0x7730b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7730e6` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x7730e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7730e6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 27 | `0x7730e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7730e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7730eb` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x7730eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7730eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7730ee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 33 | `0x7730f4` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x7730f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 35 | `0x7730f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7730f7` | **CBRANCH** | `` | `(ram, 0x7730fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7730f9` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x7730f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 39 | `0x7730f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7730ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x773101` | **CBRANCH** | `` | `(ram, 0x7731a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x77310a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x77310e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x773112` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x773115` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x773118` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x773118` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x773118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x773118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x773118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x77311d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x77311d` | **CBRANCH** | `` | `(ram, 0x77318e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x773122` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x773125` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x773125` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x773129` | **CBRANCH** | `` | `(ram, 0x773132, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x77312e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x773130` | **BRANCH** | `` | `(ram, 0x77313d, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x773138` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 60 | `0x77313a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x77313a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x14, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x77313d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x773143` | **CALL** | `(unique, 0x10000099, 4)` | `(ram, 0x7850ce, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 64 | `0x773143` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x773148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x77314a` | **CBRANCH** | `` | `(ram, 0x77317f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x77314f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x773153` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x773156` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 70 | `0x77315b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 71 | `0x773160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 72 | `0x773160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x773163` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 74 | `0x773166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 75 | `0x773166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x77316c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x77316f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 78 | `0x77316f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x773172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x773174` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x773174` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 82 | `0x77317a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x77317c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 84 | `0x77317c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x773185` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x773188` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x773189` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x77318c` | **CBRANCH** | `` | `(ram, 0x773125, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x773191` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x773195` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 91 | `0x773198` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 92 | `0x77319b` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer subtraction |
| 93 | `0x77319b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x77319e` | **CBRANCH** | `` | `(ram, 0x773118, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7731ac` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x7731af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 97 | `0x7731af` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Integer addition |
| 98 | `0x7731af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 99 | `0x7731b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x7731ba` | **CBRANCH** | `` | `(ram, 0x7731be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7731bc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 102 | `0x7731c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x7731c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7731c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x7731c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |