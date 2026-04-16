# P-code Listing: `_strpbrk`

> **Function:** `_strpbrk` | **Entry:** `0x831180` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| byte[32] | byte[32 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831186` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x831186` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x831186` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x831186` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x831187` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x831187` | **COPY** | `(stack, 0xfffffffffffffff1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x831187` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x831187` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x831188` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x831188` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x831188` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x831188` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x831189` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x831189` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x831189` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x831189` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x83118a` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x83118a` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x83118a` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x83118a` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x83118b` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x83118b` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x83118b` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x83118b` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x83118c` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x83118c` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x83118c` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x83118c` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x83118d` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x83118d` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x83118d` | **COPY** | `(stack, 0xffffffffffffffda, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x83118d` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x831194` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 33 | `0x831194` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x831196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x831196` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x831198` | **CBRANCH** | `` | `(ram, 0x8311a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x831198` | **COPY** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x83119a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x83119d` | **INT_SRIGHT** | `(unique, 0x164700, 4)` | `(unique, 0x1000006c, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x83119d` | **INT_AND** | `(unique, 0x164b00, 4)` | `(unique, 0x10000028, 4), (const, 0x7, 4)` | Bitwise AND |
| 41 | `0x83119d` | **LOAD** | `(unique, 0x165000, 1)` | `(const, 0x1a1, 4), (unique, 0x164900, 4)` | Load value from memory address |
| 42 | `0x83119d` | **INT_LEFT** | `(unique, 0x165100, 1)` | `(const, 0x1, 1), (unique, 0x164b00, 4)` | Left bit shift |
| 43 | `0x83119d` | **INT_OR** | `(unique, 0x165200, 1)` | `(unique, 0x165000, 1), (unique, 0x165100, 1)` | Bitwise OR |
| 44 | `0x83119d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x164900, 4), (unique, 0x1652...` | Store value to memory address |
| 45 | `0x83119d` | **INT_ZEXT** | `(unique, 0x10000028, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x83119d` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x83119d` | **PTRADD** | `(unique, 0x164900, 4)` | `(unique, 0x1000003c, 4), (unique, 0x164700, 4), (const, 0...` | Pointer arithmetic with element-size scaling |
| 48 | `0x83119d` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x8311a1` | **BRANCH** | `` | `(ram, 0x831194, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x8311a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 51 | `0x8311a8` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x8311a8` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 53 | `0x8311a8` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8311aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x8311aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x8311ac` | **CBRANCH** | `` | `(ram, 0x8311ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x8311ae` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x8311b1` | **INT_SRIGHT** | `(unique, 0x5bd00, 4)` | `(unique, 0x10000060, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 59 | `0x8311b1` | **LOAD** | `(unique, 0x5c000, 1)` | `(const, 0x1a1, 4), (unique, 0x5bf00, 4)` | Load value from memory address |
| 60 | `0x8311b1` | **INT_AND** | `(unique, 0x5c100, 4)` | `(unique, 0x1000002c, 4), (const, 0x7, 4)` | Bitwise AND |
| 61 | `0x8311b1` | **INT_RIGHT** | `(unique, 0x5c200, 1)` | `(unique, 0x5c000, 1), (unique, 0x5c100, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x8311b1` | **INT_AND** | `(unique, 0x5c300, 1)` | `(unique, 0x5c200, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x8311b1` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x5c300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x8311b1` | **INT_ZEXT** | `(unique, 0x1000002c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x8311b1` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x8311b1` | **PTRADD** | `(unique, 0x5bf00, 4)` | `(unique, 0x10000048, 4), (unique, 0x5bd00, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 67 | `0x8311b1` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x8311b5` | **CBRANCH** | `` | `(ram, 0x8311a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 69 | `0x8311b5` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| 70 | `0x8311b5` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x8311ba` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 72 | `0x8311ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x8311bf` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000068, 4)` | Return from current function |
| 74 | `0x8311bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x8311bf` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |