# P-code Listing: `FUN_010925d0`

> **Function:** `FUN_010925d0` | **Entry:** `0x10925d0` | **Total ops:** 401

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010921b0` | `0x10921b0` | — | [method.md](../FUN_010921b0_0x10921b0/method.md) | No |
| `FUN_010923c0` | `0x10923c0` | — | [method.md](../FUN_010923c0_0x10923c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10925df` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10925e5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x10925ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x10925f2` | **CBRANCH** | `` | `(ram, 0x1092b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x109263d` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x109264c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1092697` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x10926af` | **INT_ADD** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001d2, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 8 | `0x10926b5` | **BRANCH** | `` | `(ram, 0x10926c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x10926c0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffd0, 4)` | Signed integer less-than (<) |
| 10 | `0x10926c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x10926c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x10926c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000150, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x10926c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000015e, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x10926c0` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xc, 4), (unique, 0x100002de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x10926c4` | **CBRANCH** | `` | `(ram, 0x109288f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x109270f` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x109271e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1092769` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1092778` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1092781` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x109278a` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x1000017a, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x10927a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x10927ac` | **CALL** | `` | `(ram, 0x10921b0, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 24 | `0x10927ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x10927ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x10927ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x10927ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x10927b7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x10927bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x10927cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (uniqu...` | Store value to memory address |
| 31 | `0x10927cc` | **SUBPIECE** | `(unique, 0x10000040, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x10927d1` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x10927e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 34 | `0x10927e6` | **SUBPIECE** | `(unique, 0x10000042, 1)` | `(unique, 0x10000216, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x10927e6` | **INT_RIGHT** | `(unique, 0x10000216, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x10927eb` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1092800` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 38 | `0x1092800` | **SUBPIECE** | `(unique, 0x10000044, 1)` | `(unique, 0x1000021a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x1092800` | **INT_RIGHT** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x1092805` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x109281a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 42 | `0x109281a` | **SUBPIECE** | `(unique, 0x10000046, 1)` | `(unique, 0x1000021e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x109281a` | **INT_RIGHT** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x109281f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1092831` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 46 | `0x1092831` | **SUBPIECE** | `(unique, 0x10000048, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x1092836` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x109284b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 49 | `0x109284b` | **SUBPIECE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000222, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x109284b` | **INT_RIGHT** | `(unique, 0x10000222, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x1092850` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1092865` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 53 | `0x1092865` | **SUBPIECE** | `(unique, 0x1000004c, 1)` | `(unique, 0x10000226, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x1092865` | **INT_RIGHT** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x109286a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x109287f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 57 | `0x109287f` | **SUBPIECE** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000022a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x109287f` | **INT_RIGHT** | `(unique, 0x1000022a, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x1092884` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x109288a` | **COPY** | `(unique, 0x100002de, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x109288f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1092893` | **CBRANCH** | `` | `(ram, 0x1092a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x109289f` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (unique, 0x100001d2, 4)` | Integer addition |
| 64 | `0x109289f` | **CAST** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 65 | `0x109289f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x10928a6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x10928b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x10928d2` | **BRANCHIND** | `` | `(unique, 0x100001d2, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 69 | `0x10928dc` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000326, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x10928dc` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 71 | `0x10928dc` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x10928e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000032e, 4)` | Load value from memory address |
| 73 | `0x10928e5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x10928e5` | **CAST** | `(unique, 0x1000032e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x10928e8` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x10928ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x10928ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x10928f1` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x10928f1` | **CAST** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 80 | `0x10928f1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x10928fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000033a, 4)` | Load value from memory address |
| 82 | `0x10928fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x10928fa` | **CAST** | `(unique, 0x1000033a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x10928fd` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x1092900` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd4, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x1092906` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1092906` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x1092909` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x1092909` | **CAST** | `(unique, 0x1000033e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 90 | `0x1092909` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1092912` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000346, 4)` | Load value from memory address |
| 92 | `0x1092912` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x1092912` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x1092915` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 95 | `0x1092918` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x109291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x109291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x1092921` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 99 | `0x1092921` | **CAST** | `(unique, 0x1000034a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 100 | `0x1092921` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x109292a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000352, 4)` | Load value from memory address |
| 102 | `0x109292a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x109292a` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x109292d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd4, 4)` | Bitwise OR |
| | | | | | |
| 105 | `0x1092933` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1092933` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1092936` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000356, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x1092936` | **CAST** | `(unique, 0x10000356, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 109 | `0x1092936` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x109293f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4)` | Load value from memory address |
| 111 | `0x109293f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x109293f` | **CAST** | `(unique, 0x1000035e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1092942` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 114 | `0x1092948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1092948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1092948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x109294b` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x10000362, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x109294b` | **CAST** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 119 | `0x109294b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x1092954` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4)` | Load value from memory address |
| 121 | `0x1092954` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x1092954` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1092957` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 124 | `0x109295a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x1092960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1092960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1092960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x1092963` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x1000036e, 4), (const, 0xffffffff, 4)` | Integer addition |
| 129 | `0x1092963` | **CAST** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 130 | `0x1092963` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x109296c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000376, 4)` | Load value from memory address |
| 132 | `0x109296c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x109296c` | **CAST** | `(unique, 0x10000376, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x109296f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 135 | `0x1092972` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 136 | `0x1092978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1092978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1092978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x109297b` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x1000037a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 140 | `0x109297b` | **CAST** | `(unique, 0x1000037a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 141 | `0x109297b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x1092984` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 143 | `0x1092984` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x1092987` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 145 | `0x109298d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x109298d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x1092990` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 148 | `0x1092999` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 149 | `0x10929b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x10929bb` | **CALL** | `` | `(ram, 0x10921b0, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 151 | `0x10929bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x10929bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10929bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x10929bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x10929c6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x10929cc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x10929da` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (uniqu...` | Store value to memory address |
| 158 | `0x10929da` | **SUBPIECE** | `(unique, 0x10000090, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x10929df` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x10929f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 161 | `0x10929f3` | **SUBPIECE** | `(unique, 0x10000092, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x10929f3` | **INT_RIGHT** | `(unique, 0x1000022e, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 163 | `0x10929f8` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x1092a0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 165 | `0x1092a0c` | **SUBPIECE** | `(unique, 0x10000094, 1)` | `(unique, 0x10000232, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x1092a0c` | **INT_RIGHT** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 167 | `0x1092a11` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x1092a25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 169 | `0x1092a25` | **SUBPIECE** | `(unique, 0x10000096, 1)` | `(unique, 0x10000236, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x1092a25` | **INT_RIGHT** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 171 | `0x1092a2a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x1092a3b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 173 | `0x1092a3b` | **SUBPIECE** | `(unique, 0x10000098, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 174 | `0x1092a40` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x1092a54` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 176 | `0x1092a54` | **SUBPIECE** | `(unique, 0x1000009a, 1)` | `(unique, 0x1000023a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x1092a54` | **INT_RIGHT** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 178 | `0x1092a59` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x1092a6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 180 | `0x1092a6d` | **SUBPIECE** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000023e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 181 | `0x1092a6d` | **INT_RIGHT** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 182 | `0x1092a72` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x1092a86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000009...` | Store value to memory address |
| 184 | `0x1092a86` | **SUBPIECE** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000242, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 185 | `0x1092a86` | **INT_RIGHT** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 186 | `0x1092a91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1092a91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x1092aa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000382, 4), (unique, 0x10...` | Store value to memory address |
| 189 | `0x1092aa3` | **SUBPIECE** | `(unique, 0x100000a0, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 190 | `0x1092aa3` | **CAST** | `(unique, 0x10000382, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x1092aa8` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000386, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x1092aa8` | **CAST** | `(unique, 0x10000386, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 193 | `0x1092aa8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x1092abd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 195 | `0x1092abd` | **SUBPIECE** | `(unique, 0x100000a2, 1)` | `(unique, 0x10000246, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 196 | `0x1092abd` | **INT_RIGHT** | `(unique, 0x10000246, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x1092ac2` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x1000038e, 4), (const, 0x2, 4)` | Integer addition |
| 198 | `0x1092ac2` | **CAST** | `(unique, 0x1000038e, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 199 | `0x1092ac2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1092ad7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 201 | `0x1092ad7` | **SUBPIECE** | `(unique, 0x100000a4, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 202 | `0x1092ad7` | **INT_RIGHT** | `(unique, 0x1000024a, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 203 | `0x1092adc` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x10000396, 4), (const, 0x3, 4)` | Integer addition |
| 204 | `0x1092adc` | **CAST** | `(unique, 0x10000396, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 205 | `0x1092adc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x1092af1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 207 | `0x1092af1` | **SUBPIECE** | `(unique, 0x100000a6, 1)` | `(unique, 0x1000024e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 208 | `0x1092af1` | **INT_RIGHT** | `(unique, 0x1000024e, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 209 | `0x1092af6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x1092b08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4), (unique, 0x10...` | Store value to memory address |
| 211 | `0x1092b08` | **SUBPIECE** | `(unique, 0x100000a8, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x1092b08` | **CAST** | `(unique, 0x1000039e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x1092b0d` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (const, 0x5, 4)` | Integer addition |
| 214 | `0x1092b0d` | **CAST** | `(unique, 0x100003a2, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 215 | `0x1092b0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x1092b22` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 217 | `0x1092b22` | **SUBPIECE** | `(unique, 0x100000aa, 1)` | `(unique, 0x10000252, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 218 | `0x1092b22` | **INT_RIGHT** | `(unique, 0x10000252, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 219 | `0x1092b27` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (const, 0x6, 4)` | Integer addition |
| 220 | `0x1092b27` | **CAST** | `(unique, 0x100003aa, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 221 | `0x1092b27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x1092b3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 223 | `0x1092b3c` | **SUBPIECE** | `(unique, 0x100000ac, 1)` | `(unique, 0x10000256, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x1092b3c` | **INT_RIGHT** | `(unique, 0x10000256, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0x1092b41` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (const, 0x7, 4)` | Integer addition |
| 226 | `0x1092b41` | **CAST** | `(unique, 0x100003b2, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 227 | `0x1092b41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1092b56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 229 | `0x1092b56` | **SUBPIECE** | `(unique, 0x100000ae, 1)` | `(unique, 0x1000025a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 230 | `0x1092b56` | **INT_RIGHT** | `(unique, 0x1000025a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 231 | `0x1092b61` | **BRANCH** | `` | `(ram, 0x10930ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x1092bab` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x1092bba` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x1092c05` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x1092c1d` | **INT_ADD** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001d6, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 236 | `0x1092c23` | **BRANCH** | `` | `(ram, 0x1092c2e, 1)` | Unconditional jump to target address |
| 237 | `0x1092c23` | **COPY** | `(unique, 0x100002b2, 4)` | `(unique, 0x10000196, 4)` | Direct copy/assignment of a value |
| 238 | `0x1092c23` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x10000188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x1092c2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffffd0, 4)` | Signed integer less-than (<) |
| 240 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1092c2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002da, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1092c2e` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xc, 4), (unique, 0x100002e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x1092c32` | **CBRANCH** | `` | `(ram, 0x1092e0d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x1092c7d` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x1092c8c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x1092cd7` | **LOAD** | `(unique, 0x100001b2, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x1092ce6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x1092d10` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x1092d14` | **CALL** | `` | `(ram, 0x10923c0, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 254 | `0x1092d14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002be, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1092d14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002c6, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1092d14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1092d14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1092d14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1092d14` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 260 | `0x1092d14` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x100001b2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x1092d2b` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 262 | `0x1092d34` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 263 | `0x1092d45` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4), (uniqu...` | Store value to memory address |
| 264 | `0x1092d45` | **SUBPIECE** | `(unique, 0x100000d0, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 265 | `0x1092d4a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x1092d5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 267 | `0x1092d5e` | **SUBPIECE** | `(unique, 0x100000d2, 1)` | `(unique, 0x1000025e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 268 | `0x1092d5e` | **INT_RIGHT** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 269 | `0x1092d63` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x1092d77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 271 | `0x1092d77` | **SUBPIECE** | `(unique, 0x100000d4, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 272 | `0x1092d77` | **INT_RIGHT** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 273 | `0x1092d7c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x1092d90` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 275 | `0x1092d90` | **SUBPIECE** | `(unique, 0x100000d6, 1)` | `(unique, 0x10000266, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 276 | `0x1092d90` | **INT_RIGHT** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 277 | `0x1092d95` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x1092da6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 279 | `0x1092da6` | **SUBPIECE** | `(unique, 0x100000d8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 280 | `0x1092dab` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x1092dbf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 282 | `0x1092dbf` | **SUBPIECE** | `(unique, 0x100000da, 1)` | `(unique, 0x1000026a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 283 | `0x1092dbf` | **INT_RIGHT** | `(unique, 0x1000026a, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 284 | `0x1092dc4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x1092dd8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 286 | `0x1092dd8` | **SUBPIECE** | `(unique, 0x100000dc, 1)` | `(unique, 0x1000026e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 287 | `0x1092dd8` | **INT_RIGHT** | `(unique, 0x1000026e, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 288 | `0x1092ddd` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x1092df1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100000d...` | Store value to memory address |
| 290 | `0x1092df1` | **SUBPIECE** | `(unique, 0x100000de, 1)` | `(unique, 0x10000272, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 291 | `0x1092df1` | **INT_RIGHT** | `(unique, 0x10000272, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 292 | `0x1092df6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x1092e08` | **COPY** | `(unique, 0x100002b6, 4)` | `(unique, 0x100001b2, 4)` | Direct copy/assignment of a value |
| 294 | `0x1092e08` | **COPY** | `(unique, 0x100002da, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 295 | `0x1092e08` | **COPY** | `(unique, 0x100002e2, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x1092e0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x1092e11` | **CBRANCH** | `` | `(ram, 0x109301a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 298 | `0x1092e11` | **COPY** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 299 | `0x1092e11` | **COPY** | `(unique, 0x100002ca, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x1092e5c` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x1092e6b` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x1092eb6` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x1092eef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x1092ef3` | **CALL** | `` | `(ram, 0x10923c0, 8), (unique, 0x6600, 4), (stack, 0x10, 4...` | Direct function call |
| 305 | `0x1092ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002ba, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1092ef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002c2, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1092ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1092ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1092ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1092ef3` | **COPY** | `(unique, 0x100002ba, 4)` | `(unique, 0x100001c0, 4)` | Direct copy/assignment of a value |
| 311 | `0x1092ef3` | **COPY** | `(unique, 0x100002c2, 4)` | `(unique, 0x100001ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x1092f0a` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 313 | `0x1092f13` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 314 | `0x1092f1f` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100001d6, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x1092f45` | **BRANCHIND** | `` | `(unique, 0x100001d6, 4)` | Indirect (computed) branch; target from registe... |
| 316 | `0x1092f45` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x100001ce, 4)` | Direct copy/assignment of a value |
| 317 | `0x1092f45` | **COPY** | `(unique, 0x100002ce, 4)` | `(unique, 0x100001c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x1092f4f` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x1092f63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000010...` | Store value to memory address |
| 320 | `0x1092f63` | **SUBPIECE** | `(unique, 0x10000104, 1)` | `(unique, 0x10000276, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 321 | `0x1092f63` | **INT_RIGHT** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 322 | `0x1092f65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x1092f68` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x1092f7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000010...` | Store value to memory address |
| 325 | `0x1092f7c` | **SUBPIECE** | `(unique, 0x1000010a, 1)` | `(unique, 0x1000027a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 326 | `0x1092f7c` | **INT_RIGHT** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x1092f7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x1092f81` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x1092f95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000011...` | Store value to memory address |
| 330 | `0x1092f95` | **SUBPIECE** | `(unique, 0x10000110, 1)` | `(unique, 0x1000027e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 331 | `0x1092f95` | **INT_RIGHT** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 332 | `0x1092f97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x1092f9a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x1092fab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000011...` | Store value to memory address |
| 335 | `0x1092fab` | **SUBPIECE** | `(unique, 0x10000116, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 336 | `0x1092fad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x1092fb0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x1092fc4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000011...` | Store value to memory address |
| 339 | `0x1092fc4` | **SUBPIECE** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000282, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 340 | `0x1092fc4` | **INT_RIGHT** | `(unique, 0x10000282, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x1092fc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x1092fc9` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x1092fdd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000012...` | Store value to memory address |
| 344 | `0x1092fdd` | **SUBPIECE** | `(unique, 0x10000122, 1)` | `(unique, 0x10000286, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 345 | `0x1092fdd` | **INT_RIGHT** | `(unique, 0x10000286, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 346 | `0x1092fdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x1092fe2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x1092ff6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000012...` | Store value to memory address |
| 349 | `0x1092ff6` | **SUBPIECE** | `(unique, 0x10000128, 1)` | `(unique, 0x1000028a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 350 | `0x1092ff6` | **INT_RIGHT** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 351 | `0x1092ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x1092ffb` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x109300c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000012...` | Store value to memory address |
| 354 | `0x109300c` | **SUBPIECE** | `(unique, 0x1000012e, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 355 | `0x109301a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x109301a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x109302c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4), (unique, 0x10...` | Store value to memory address |
| 358 | `0x109302c` | **SUBPIECE** | `(unique, 0x10000130, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 359 | `0x109302c` | **CAST** | `(unique, 0x100002e6, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x1093031` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (const, 0x1, 4)` | Integer addition |
| 361 | `0x1093031` | **CAST** | `(unique, 0x100002ea, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 362 | `0x1093031` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x1093046` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 364 | `0x1093046` | **SUBPIECE** | `(unique, 0x10000132, 1)` | `(unique, 0x1000028e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 365 | `0x1093046` | **INT_RIGHT** | `(unique, 0x1000028e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 366 | `0x109304b` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x2, 4)` | Integer addition |
| 367 | `0x109304b` | **CAST** | `(unique, 0x100002f2, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 368 | `0x109304b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x1093060` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 370 | `0x1093060` | **SUBPIECE** | `(unique, 0x10000134, 1)` | `(unique, 0x10000292, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 371 | `0x1093060` | **INT_RIGHT** | `(unique, 0x10000292, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 372 | `0x1093065` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x100002fa, 4), (const, 0x3, 4)` | Integer addition |
| 373 | `0x1093065` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 374 | `0x1093065` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x109307a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 376 | `0x109307a` | **SUBPIECE** | `(unique, 0x10000136, 1)` | `(unique, 0x10000296, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 377 | `0x109307a` | **INT_RIGHT** | `(unique, 0x10000296, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 378 | `0x109307f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x1093091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000302, 4), (unique, 0x10...` | Store value to memory address |
| 380 | `0x1093091` | **SUBPIECE** | `(unique, 0x10000138, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 381 | `0x1093091` | **CAST** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x1093096` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (const, 0x5, 4)` | Integer addition |
| 383 | `0x1093096` | **CAST** | `(unique, 0x10000306, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 384 | `0x1093096` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x10930ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 386 | `0x10930ab` | **SUBPIECE** | `(unique, 0x1000013a, 1)` | `(unique, 0x1000029a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 387 | `0x10930ab` | **INT_RIGHT** | `(unique, 0x1000029a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 388 | `0x10930b0` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000030e, 4), (const, 0x6, 4)` | Integer addition |
| 389 | `0x10930b0` | **CAST** | `(unique, 0x1000030e, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 390 | `0x10930b0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x10930c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 392 | `0x10930c5` | **SUBPIECE** | `(unique, 0x1000013c, 1)` | `(unique, 0x1000029e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 393 | `0x10930c5` | **INT_RIGHT** | `(unique, 0x1000029e, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 394 | `0x10930ca` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (const, 0x7, 4)` | Integer addition |
| 395 | `0x10930ca` | **CAST** | `(unique, 0x10000316, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 396 | `0x10930ca` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x10930df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000013...` | Store value to memory address |
| 398 | `0x10930df` | **SUBPIECE** | `(unique, 0x1000013e, 1)` | `(unique, 0x100002a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 399 | `0x10930df` | **INT_RIGHT** | `(unique, 0x100002a2, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 400 | `0x109311f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |