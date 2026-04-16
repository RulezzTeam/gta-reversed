# P-code Listing: `FUN_011577d0`

> **Function:** `FUN_011577d0` | **Entry:** `0x11577d0` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011570c0` | `0x11570c0` | — | [method.md](../FUN_011570c0_0x11570c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| byte | byte | — |
| int | int | — |
| byte[4] | byte[4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11577d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x11577db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x11577db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x11577e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x11577e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x11577ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x11577ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x11577f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x11577f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x11577fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x11577fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1157805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1157805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x115780d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x115780d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x1157815` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x1157815` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x115781d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x115781d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1157825` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1157825` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x1157828` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x115782d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x115782d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x1157830` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x1157832` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1157833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1157839` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x115783b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x115783b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x115784e` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1157850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1157852` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1157858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x115785a` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1157860` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1157862` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1157868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x115786a` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x115786c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x115786e` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1157874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x1157876` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x115787c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x115787e` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1157884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1157886` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115788c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x115788e` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1157894` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1157896` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1157898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x115789a` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x11578a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x11578a2` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x11578a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x11578aa` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11578b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x11578b2` | **CBRANCH** | `` | `(ram, 0x11578bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x11578b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x11578be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x11578c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x11578ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11570c0, 8)` | Direct function call |
| 63 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11578ca` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(unique, 0x17000, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x11578d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x11578d6` | **COPY** | `(register, 0x18, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x11578db` | **BRANCH** | `` | `(ram, 0x11578e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x11578e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 82 | `0x11578e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11578e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x11578e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x11578e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x11578e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x11578e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x11578e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x11578e2` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| 90 | `0x11578e2` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x11578e6` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 92 | `0x11578e6` | **INT_RIGHT** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 93 | `0x11578ea` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x11578f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 95 | `0x11578f0` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Bitwise OR |
| 96 | `0x11578f0` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0x5, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x11578f0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000041, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x11578f0` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0x14238c0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x11578f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 100 | `0x11578f0` | **CAST** | `(unique, 0x10000041, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x11578f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0xc, 1)` | Store value to memory address |
| 102 | `0x11578f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11578f8` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11578f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11578f8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x11578fa` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x11578fb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x11578fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x11578fc` | **CBRANCH** | `` | `(ram, 0x11578e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x11578fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x1157902` | **CBRANCH** | `` | `(ram, 0x115792a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1157910` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 113 | `0x1157916` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff5, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x115791b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 115 | `0x115791e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x115791e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 117 | `0x1157922` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 118 | `0x1157929` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x115792b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1157934` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |