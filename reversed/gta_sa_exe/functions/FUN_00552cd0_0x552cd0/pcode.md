# P-code Listing: `FUN_00552cd0`

> **Function:** `FUN_00552cd0` | **Entry:** `0x552cd0` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552380` | `0x552380` | — | [method.md](../FUN_00552380_0x552380/method.md) | No |
| `FUN_005526a0` | `0x5526a0` | — | [method.md](../FUN_005526a0_0x5526a0/method.md) | No |
| `FUN_00552b50` | `0x552b50` | — | [method.md](../FUN_00552b50_0x552b50/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x552cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x552cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x552cdb` | **CBRANCH** | `` | `(ram, 0x552d13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x552cdf` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x552380, 8), (const, 0x8, 4)` | Direct function call |
| 5 | `0x552cdf` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x552cdf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x552ce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x552ce9` | **CBRANCH** | `` | `(ram, 0x552d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x552cef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 10 | `0x552cef` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x552cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x552cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x552cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x552cf4` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x552cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x552cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 17 | `0x552cf7` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x552cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x552cf7` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x552cfe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x552cfe` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x552d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x552d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x552d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x552d09` | **INDIRECT** | `(ram, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x552d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x552d10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x552d10` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x552d19` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x552d1b` | **BRANCH** | `` | `(ram, 0x552d20, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x552d20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x552d20` | **MULTIEQUAL** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (ram, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x552d24` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5526a0, 8), (stack, 0x8, 4), (register, 0x1c, 4)` | Direct function call |
| 34 | `0x552d24` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x552d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x552d2b` | **CBRANCH** | `` | `(ram, 0x552e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x552d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x552d31` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer addition |
| 39 | `0x552d31` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x552d35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x552d37` | **CBRANCH** | `` | `(ram, 0x552e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x552d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x552d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x552d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x552d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x552d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x552d52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x552d52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x552d5f` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 50 | `0x552d6a` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x552d6e` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x552d78` | **BRANCH** | `` | `(ram, 0x552d8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x552d7e` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x552d82` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x552d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000058, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x552d8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x552d90` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x552d94` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x552d9e` | **BRANCH** | `` | `(ram, 0x552dd8, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x552da4` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x552da8` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x552db2` | **BRANCH** | `` | `(ram, 0x552dc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x552db8` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x552dbc` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x552dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000094, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x552dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x552dca` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x552dce` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x552dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x552dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a8, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x552dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x552dd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x552dde` | **CALL** | `(unique, 0x1000013c, 4)` | `(ram, 0x552b50, 8)` | Direct function call |
| 74 | `0x552dde` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x552dde` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x552de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x552de5` | **CBRANCH** | `` | `(ram, 0x552e26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x552de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x552de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x552df0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 81 | `0x552df0` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x552df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x552df6` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x552df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x552dfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 86 | `0x552dfd` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x552dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x552e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 89 | `0x552e04` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x552e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x552e0b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000140, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x552e0b` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x552e0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x552e0c` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x552e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x552e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 97 | `0x552e13` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x552e13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x552e13` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x552e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x552e18` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x552e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x552e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x552e1b` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x552e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x552e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x552e1e` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x552e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x552e21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x552e21` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x552e21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x552e24` | **BRANCH** | `` | `(ram, 0x552e28, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x552e26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x552e28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 115 | `0x552e28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x552e28` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x552e28` | **MULTIEQUAL** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (ram, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x552e28` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Integer addition |
| 119 | `0x552e28` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x1000012b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x552e28` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x552e2c` | **MULTIEQUAL** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (ram, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x552e36` | **CALL** | `` | `(ram, 0x552cd0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 123 | `0x552e36` | **INDIRECT** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x552e3b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x552e3b` | **MULTIEQUAL** | `(ram, 0x4, 4)` | `(ram, 0x4, 4), (ram, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x552e3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 127 | `0x552e3f` | **CBRANCH** | `` | `(ram, 0x552d20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x552e4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x552e4b` | **COPY** | `(ram, 0x4, 4)` | `(ram, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |