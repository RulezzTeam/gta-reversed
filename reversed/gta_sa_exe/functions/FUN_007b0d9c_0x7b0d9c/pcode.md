_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007b0d9c`

> **Function:** `FUN_007b0d9c` | **Entry:** `0x7b0d9c` | **Total ops:** 777

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aea96` | `0x7aea96` | — | [method.md](../FUN_007aea96_0x7aea96/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007857c5` | `0x7857c5` | — | [method.md](../FUN_007857c5_0x7857c5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7b0dac` | **CBRANCH** | `` | `(ram, 0x7b0db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7b0dae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7b0dae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7b0db7` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(stack, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x7b0db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7b0db7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7b0db7` | **COPY** | `(unique, 0x1000031c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 8 | `0x7b0db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7b0dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7b0dba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7b0dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7b0dbf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x7b0dbf` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x7b0dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x7b0dbf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7b0dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7b0dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b0dc5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x7b0dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7b0dc7` | **CBRANCH** | `` | `(ram, 0x7b11cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7b0dcd` | **LOAD** | `(unique, 0x10000360, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7b0dcd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7b0dcd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7b0dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7b0dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7b0dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7b0dd8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7b0ddc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7b0ddf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x7b0de5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7b0de7` | **CBRANCH** | `` | `(ram, 0x7b11cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7b0ded` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7b0df1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x7b0df3` | **CBRANCH** | `` | `(ram, 0x7b0ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7b0df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7b0df9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7b0e02` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Left bit shift |
| | | | | | |
| 38 | `0x7b0e08` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4)` | Integer subtraction |
| 39 | `0x7b0e08` | **CAST** | `(unique, 0x10000364, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 40 | `0x7b0e08` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7b0e0d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7b0e10` | **BRANCH** | `` | `(ram, 0x7b0e15, 1)` | Unconditional jump to target address |
| 43 | `0x7b0e10` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7b0e15` | **INT_SLESS** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 45 | `0x7b0e15` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7b0e15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7b0e15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000354, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7b0e15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7b0e1a` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x0, 4), (unique, 0x1000036c, 4)` | Integer addition |
| 50 | `0x7b0e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x7b0e1a` | **CAST** | `(unique, 0x1000036c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 52 | `0x7b0e1a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7b0e1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x7b0e1d` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 55 | `0x7b0e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x7b0e1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7b0e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7b0e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7b0e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7b0e25` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x7b0e25` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 62 | `0x7b0e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 63 | `0x7b0e25` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7b0e28` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7b0e2b` | **CBRANCH** | `` | `(ram, 0x7b0e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7b0e2d` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x1000037c, 4), (const, 0x21, 4)` | Integer addition |
| 67 | `0x7b0e2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7b0e2d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 69 | `0x7b0e2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x7b0e2d` | **CAST** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 71 | `0x7b0e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7b0e31` | **CBRANCH** | `` | `(ram, 0x7b0e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7b0e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x80000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7b0e3a` | **CBRANCH** | `` | `(ram, 0x7b0e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7b0e3c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7b0e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7b0e43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7b0e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7b0e4b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Bitwise AND |
| 80 | `0x7b0e4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7b0e4d` | **CBRANCH** | `` | `(ram, 0x7b0e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7b0e52` | **INT_NEGATE** | `(register, 0xc, 4)` | `(stack, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 83 | `0x7b0e54` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x7b0e56` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0xc, 4), (const, 0xf0000, 4)` | Bitwise AND |
| 85 | `0x7b0e56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x7b0e58` | **CBRANCH** | `` | `(ram, 0x7b0e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7b0e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7b0e61` | **CBRANCH** | `` | `(ram, 0x7b11cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7b0e67` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7b0e6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7b0e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7b0e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7b0e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7b0e76` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 95 | `0x7b0e76` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 96 | `0x7b0e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x7b0e76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7b0e79` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer addition |
| 99 | `0x7b0e79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7b0e79` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| 101 | `0x7b0e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x7b0e79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7b0e7d` | **CBRANCH** | `` | `(ram, 0x7b0e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7b0e7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x7b0e86` | **CBRANCH** | `` | `(ram, 0x7b11cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7b0e8f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7b0e92` | **BRANCH** | `` | `(ram, 0x7b0e97, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x7b0e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x7b0e97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7b0e97` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7b0e9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7b0e9d` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x7b0e9f` | **CBRANCH** | `` | `(ram, 0x7b0ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7b0ea4` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 115 | `0x7b0ea4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7b0ea4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0x7b0ea4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x7b0ea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7b0ea8` | **CBRANCH** | `` | `(ram, 0x7b0ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7b0ead` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x7b0eb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x7b0eb7` | **CBRANCH** | `` | `(ram, 0x7b0ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7b0eb9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7b0ebc` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x10000390, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x7b0ebc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 126 | `0x7b0ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7b0ebc` | **CAST** | `(unique, 0x10000390, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 128 | `0x7b0ebc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7b0ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x7b0ebf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7b0ec8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 132 | `0x7b0ec8` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7b0ecc` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 134 | `0x7b0ecc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7b0ecc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 136 | `0x7b0ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7b0ecf` | **CBRANCH** | `` | `(ram, 0x7b0e12, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7b0ed5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x7b0ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7b0ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7b0ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7b0ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7b0ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x7b0ed9` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x7b0ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7b0ed9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x7b0ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7b0edd` | **CBRANCH** | `` | `(ram, 0x7b0fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7b0ee9` | **INT_NEGATE** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 150 | `0x7b0eee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7b0ef1` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | Integer subtraction |
| 152 | `0x7b0ef1` | **CAST** | `(unique, 0x100003a0, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 153 | `0x7b0ef1` | **CAST** | `(unique, 0x100003a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7b0ef3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x7b0ef6` | **BRANCH** | `` | `(ram, 0x7b0f02, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x7b0f02` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(stack, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x7b0f02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7b0f02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7b0f02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7b0f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7b0f08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7b0f0b` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 170 | `0x7b0f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x7b0f12` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 172 | `0x7b0f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 173 | `0x7b0f12` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7b0f15` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 175 | `0x7b0f15` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 176 | `0x7b0f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 177 | `0x7b0f15` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7b0f18` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x7b0f18` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000148, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7b0f1c` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 181 | `0x7b0f1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 182 | `0x7b0f1c` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 183 | `0x7b0f1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7b0f1f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 185 | `0x7b0f1f` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 186 | `0x7b0f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 187 | `0x7b0f1f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7b0f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7b0f22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x7b0f25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 191 | `0x7b0f25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7b0f25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7b0f25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7b0f25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7b0f25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7b0f25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7b0f25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x7b0f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7b0f27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7b0f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7b0f2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7b0f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 203 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7b0f2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7b0f2d` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x7b0f2d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x7b0f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7b0f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7b0f34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 215 | `0x7b0f34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7b0f34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7b0f34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7b0f34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7b0f34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7b0f34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7b0f34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7b0f34` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x7b0f34` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000178, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7b0f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7b0f38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7b0f3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 227 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7b0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7b0f3b` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b0f3b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000018c, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x7b0f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x7b0f3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x7b0f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 239 | `0x7b0f42` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7b0f42` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7b0f42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7b0f42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7b0f42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7b0f42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7b0f42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7b0f42` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x7b0f42` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001a0, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7b0f46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 249 | `0x7b0f46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7b0f46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7b0f46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7b0f46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7b0f46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7b0f46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7b0f46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7b0f46` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b0f46` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7b0f4a` | **CBRANCH** | `` | `(ram, 0x7b0f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7b0f4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x7b0f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 261 | `0x7b0f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x7b0f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x7b0f53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 264 | `0x7b0f53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7b0f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7b0f56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x7b0f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 268 | `0x7b0f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7b0f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x7b0f5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x7b0f5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 272 | `0x7b0f5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x7b0f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7b0f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7b0f65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 276 | `0x7b0f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7b0f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7b0f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7b0f6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 280 | `0x7b0f6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x7b0f6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x7b0f6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x7b0f73` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 284 | `0x7b0f76` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 285 | `0x7b0f79` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 286 | `0x7b0f7b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 287 | `0x7b0f7d` | **BRANCH** | `` | `(ram, 0x7b0f8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x7b0f84` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 289 | `0x7b0f87` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x7b0f89` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 291 | `0x7b0f8b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x7b0f8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x7b0f91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 294 | `0x7b0f91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x7b0f97` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 296 | `0x7b0f97` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x7b0f97` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 298 | `0x7b0f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7b0f9a` | **CBRANCH** | `` | `(ram, 0x7b0eff, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x7b0fa0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7b0fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x7b0fa2` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 309 | `0x7b0fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x7b0fa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7b0fa5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x7b0fa5` | **CBRANCH** | `` | `(ram, 0x7b0fc3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7b0fa7` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 314 | `0x7b0fa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7b0fa7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7b0fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7b0fa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7b0faa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 325 | `0x7b0faa` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 326 | `0x7b0faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 327 | `0x7b0faa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7b0faf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aea96, 8), (unique, 0x17200, 4)` | Direct function call |
| 329 | `0x7b0faf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7b0faf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7b0faf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7b0faf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b0faf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7b0faf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7b0faf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x7b0fb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x7b0fb7` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7b0fbd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 339 | `0x7b0fbe` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 340 | `0x7b0fbe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7b0fbe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 342 | `0x7b0fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7b0fc1` | **CBRANCH** | `` | `(ram, 0x7b0fa7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x7b0fc3` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 345 | `0x7b0fc3` | **LOAD** | `(unique, 0x100003d8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7b0fc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7b0fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| 353 | `0x7b0fc3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7b0fc6` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x7b0fca` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x7b0fce` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x7b0fd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x7b0fd4` | **CBRANCH** | `` | `(ram, 0x7b1082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7b0fdd` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x1000031c, 4), (const, 0x10, 4)` | Integer addition |
| 360 | `0x7b0fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7b0fdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7b0fe3` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x7b0fe3` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003e4, 4)` | Integer subtraction |
| 364 | `0x7b0fe3` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 365 | `0x7b0fe3` | **CAST** | `(unique, 0x100003e4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7b0fe5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7b0feb` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x7b0feb` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | Integer subtraction |
| 369 | `0x7b0feb` | **CAST** | `(unique, 0x100003e8, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 370 | `0x7b0feb` | **CAST** | `(unique, 0x100003ec, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7b0fed` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x7b0ff0` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100003f0, 4)` | Integer subtraction |
| 373 | `0x7b0ff0` | **CAST** | `(unique, 0x100003f0, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7b0ff5` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x7b0ff5` | **INT_SUB** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f8, 4)` | Integer subtraction |
| 376 | `0x7b0ff5` | **CAST** | `(unique, 0x100003f4, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| 377 | `0x7b0ff5` | **CAST** | `(unique, 0x100003f8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 378 | `0x7b0ff5` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7b0ff7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7b0ffa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x7b1000` | **BRANCH** | `` | `(ram, 0x7b1005, 1)` | Unconditional jump to target address |
| 382 | `0x7b1000` | **COPY** | `(unique, 0x10000320, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 383 | `0x7b1000` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x7b1005` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (unique, 0x10000400, 4)` | Integer addition |
| 385 | `0x7b1005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 386 | `0x7b1005` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000320, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7b1005` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7b1005` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7b1005` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7b1005` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000350, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7b1005` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 392 | `0x7b1005` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x7b1008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x7b1008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x7b100b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 396 | `0x7b100b` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 397 | `0x7b100b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 398 | `0x7b100b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x7b100e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x7b1010` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 401 | `0x7b1010` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 402 | `0x7b1010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 403 | `0x7b1010` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7b1013` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x7b1016` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x7b1016` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x7b1019` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000410, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 408 | `0x7b1019` | **CAST** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x7b101c` | **CBRANCH** | `` | `(ram, 0x7b1021, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7b101c` | **COPY** | `(unique, 0x10000340, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x7b101e` | **COPY** | `(unique, 0x10000344, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x7b1021` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x7b1024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7b1024` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x7b102a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x14, 4), (unique, 0x10000414, 4)` | Unsigned integer less-than (<) |
| 416 | `0x7b102a` | **CBRANCH** | `` | `(ram, 0x7b102f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7b102a` | **COPY** | `(unique, 0x10000348, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 418 | `0x7b102a` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7b102c` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7b102f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7b102f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000348, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7b102f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7b1032` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 424 | `0x7b1032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x7b1034` | **CBRANCH** | `` | `(ram, 0x7b105a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 426 | `0x7b1034` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7b1039` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0xc, 4), (unique, 0x10000418, 4)` | Integer addition |
| 428 | `0x7b1039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 429 | `0x7b1039` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 430 | `0x7b1039` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x7b103c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x7b103c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 433 | `0x7b103c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7b103f` | **CBRANCH** | `` | `(ram, 0x7b105a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 435 | `0x7b103f` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x7b1044` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0xc, 4), (unique, 0x10000420, 4)` | Integer addition |
| 437 | `0x7b1044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 438 | `0x7b1044` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 439 | `0x7b1044` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7b1047` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7b1047` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 442 | `0x7b1047` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x7b104a` | **CBRANCH** | `` | `(ram, 0x7b105a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7b104a` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7b104f` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000428, 4)` | Integer addition |
| 446 | `0x7b104f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 447 | `0x7b104f` | **CAST** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 448 | `0x7b104f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7b1052` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x7b1052` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 451 | `0x7b1052` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x7b1055` | **CBRANCH** | `` | `(ram, 0x7b105a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 453 | `0x7b1055` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x7b1057` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x7b105a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7b105a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000328, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7b105a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x7b105d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000430, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 459 | `0x7b105d` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7b1060` | **CBRANCH** | `` | `(ram, 0x7b1065, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 461 | `0x7b1060` | **COPY** | `(unique, 0x10000338, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x7b1062` | **COPY** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x7b1065` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000338, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7b1065` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x7b1068` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (const, 0xffffffff, 4)` | Integer addition |
| 466 | `0x7b1068` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 467 | `0x7b1068` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 468 | `0x7b1068` | **CAST** | `(unique, 0x10000434, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 469 | `0x7b1068` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7b106b` | **CBRANCH** | `` | `(ram, 0x7b1002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x7b1070` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 472 | `0x7b1073` | **CBRANCH** | `` | `(ram, 0x7b1082, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x7b1075` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x1000043c, 4), (const, 0x93, 4)` | Integer addition |
| 474 | `0x7b1075` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x7b1075` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 476 | `0x7b1075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 477 | `0x7b1075` | **CAST** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 478 | `0x7b1075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7b107c` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7b1082` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 481 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7b1082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x7b1086` | **CBRANCH** | `` | `(ram, 0x7b1240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x7b1094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7b1094` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x7b1097` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 492 | `0x7b1097` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 493 | `0x7b1097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 494 | `0x7b1097` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7b109a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 496 | `0x7b109c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x7b109e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x7b10a1` | **CBRANCH** | `` | `(ram, 0x7b1160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x7b10a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x7b10a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x7b10aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x7b10aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x7b10ad` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x7b10b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 505 | `0x7b10b1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 506 | `0x7b10b4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 507 | `0x7b10ba` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 508 | `0x7b10bc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x7b10bf` | **CBRANCH** | `` | `(ram, 0x7b1160, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7b10c5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x7b10c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7b10c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7b10c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7b10c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x7b10c9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x7b10cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x7b10cf` | **CBRANCH** | `` | `(ram, 0x7b1140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x7b10d1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 519 | `0x7b10d1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7b10d1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7b10d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x7b10d5` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x1000031c, 4), (const, 0xc, 4)` | Integer addition |
| 523 | `0x7b10d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x7b10d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 525 | `0x7b10d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7b10d9` | **CBRANCH** | `` | `(ram, 0x7b1106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7b10db` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x1000031c, 4), (const, 0x10, 4)` | Integer addition |
| 528 | `0x7b10db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x7b10db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x7b10de` | **BRANCH** | `` | `(ram, 0x7b10e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 531 | `0x7b10e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7b10e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7b10e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x7b10e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 535 | `0x7b10e6` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 536 | `0x7b10e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 537 | `0x7b10e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x7b10e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 539 | `0x7b10e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x7b10eb` | **CBRANCH** | `` | `(ram, 0x7b1100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7b10ed` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000458, 4), (const, 0x1, 4)` | Integer addition |
| 542 | `0x7b10ed` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 543 | `0x7b10ed` | **CAST** | `(unique, 0x10000458, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 544 | `0x7b10ed` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x7b10f0` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7b10f3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x7b10f9` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x1000031c, 4), (const, 0xc, 4)` | Integer addition |
| 548 | `0x7b10f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x7b10f9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 550 | `0x7b10f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x7b10fc` | **CBRANCH** | `` | `(ram, 0x7b10e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x7b1100` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 553 | `0x7b1106` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 554 | `0x7b1106` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7b1106` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7b1106` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x7b1109` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 558 | `0x7b110c` | **CBRANCH** | `` | `(ram, 0x7b10d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x7b110e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 560 | `0x7b1112` | **CBRANCH** | `` | `(ram, 0x7b1140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x7b1114` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 562 | `0x7b1117` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7b1119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x7b111b` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x7b1121` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xf7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x7b1127` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x7b1129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xf8000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x7b112f` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7b1131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xf9000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x7b1137` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x7b1139` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x7b1140` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 573 | `0x7b1140` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 574 | `0x7b1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7b1140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7b1140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 577 | `0x7b1143` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 578 | `0x7b1146` | **CBRANCH** | `` | `(ram, 0x7b10c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x7b114c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 580 | `0x7b1150` | **CBRANCH** | `` | `(ram, 0x7b1160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x7b1152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 582 | `0x7b1159` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 583 | `0x7b1159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x7b1159` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 585 | `0x7b1159` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7b1159` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7b1159` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7b1159` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7b1159` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7b1159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7b1159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7b1159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x7b115c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x7b115e` | **CBRANCH** | `` | `(ram, 0x7b1182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7b1160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x7b1163` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 603 | `0x7b1164` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7b1164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x7b1167` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x7b116a` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer less-than-or-equal (<=) |
| 612 | `0x7b116a` | **CBRANCH** | `` | `(ram, 0x7b1094, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x7b1170` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x7b1178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x7b1178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x7b117a` | **CBRANCH** | `` | `(ram, 0x7b11d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x7b117c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 618 | `0x7b1182` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x7b1184` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x1000031c, 4), (const, 0xc, 4)` | Integer addition |
| 620 | `0x7b1184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x7b1184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x7b1187` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 623 | `0x7b1187` | **CBRANCH** | `` | `(ram, 0x7b11cf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x7b1189` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x1000031c, 4), (const, 0x10, 4)` | Integer addition |
| 625 | `0x7b1189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x7b1189` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x7b1189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7b118c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x7b118c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x7b1191` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 631 | `0x7b1194` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 632 | `0x7b1194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 633 | `0x7b1194` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x7b1197` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 635 | `0x7b1197` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 636 | `0x7b1197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 637 | `0x7b1197` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7b119a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x7b119a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x7b119d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 641 | `0x7b119f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 642 | `0x7b119f` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x7b119f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000260, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x7b11a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 645 | `0x7b11a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x7b11a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 647 | `0x7b11a6` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x7b11a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x7b11aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 650 | `0x7b11aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x7b11ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 652 | `0x7b11ad` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 653 | `0x7b11ad` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000288, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x7b11b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 655 | `0x7b11b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x7b11b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 657 | `0x7b11b4` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x7b11b4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000029c, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x7b11b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 660 | `0x7b11b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x7b11bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 662 | `0x7b11bb` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 663 | `0x7b11bb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x7b11bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 665 | `0x7b11bf` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 666 | `0x7b11bf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x7b11c3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 668 | `0x7b11c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 669 | `0x7b11c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x7b11c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 671 | `0x7b11c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x7b11ca` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x1000031c, 4), (const, 0xc, 4)` | Integer addition |
| 673 | `0x7b11ca` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x7b11ca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 675 | `0x7b11ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x7b11cd` | **CBRANCH** | `` | `(ram, 0x7b1189, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x7b11d4` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x1000031c, 4), (const, 0xc, 4)` | Integer addition |
| 678 | `0x7b11d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)