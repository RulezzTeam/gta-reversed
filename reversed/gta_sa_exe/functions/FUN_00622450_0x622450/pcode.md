# P-code Listing: `FUN_00622450`

> **Function:** `FUN_00622450` | **Entry:** `0x622450` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_00622450` | `0x622450` | — | [method.md](../FUN_00622450_0x622450/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622450` | **COPY** | `(unique, 0x1000015d, 4)` | `(unique, 0x100001ad, 4)` | Direct copy/assignment of a value |
| 1 | `0x622450` | **CAST** | `(unique, 0x100001ad, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x62246d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x622474` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x622478` | **CBRANCH** | `` | `(ram, 0x6224be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x62247b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x622483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x622485` | **CBRANCH** | `` | `(ram, 0x6224be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x62248a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x62248f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x622491` | **CBRANCH** | `` | `(ram, 0x6224be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x622493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b1, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 12 | `0x622493` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x622495` | **CBRANCH** | `` | `(ram, 0x6224be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x622497` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 15 | `0x622497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x622497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x62249d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6224a3` | **CBRANCH** | `` | `(ram, 0x6224b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6224a5` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 20 | `0x6224a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6224a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6224a8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x6224ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6224ae` | **CBRANCH** | `` | `(ram, 0x6224be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6224b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x622450, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 26 | `0x6224be` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x6224be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6224c2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6224ca` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6224d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6224d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6224d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x6224d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 34 | `0x6224da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6224dc` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6224dc` | **COPY** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 37 | `0x6224dc` | **COPY** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6224e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6224e6` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6224e6` | **COPY** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 41 | `0x6224e6` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6224ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 43 | `0x6224f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6224f5` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6224f5` | **COPY** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 46 | `0x6224f5` | **COPY** | `(unique, 0x10000191, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6224fb` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x0, 4), (const, 0x540, 4)` | Integer addition |
| 48 | `0x6224fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6224fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x622509` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x62250c` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x62250c` | **COPY** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x62250c` | **COPY** | `(unique, 0x10000195, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x622512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x1000015d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x622514` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x622514` | **COPY** | `(unique, 0x10000175, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x622514` | **COPY** | `(unique, 0x10000199, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x62251c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| | | | | | |
| 59 | `0x622524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x622526` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x622526` | **COPY** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 62 | `0x622526` | **COPY** | `(unique, 0x1000019d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x62252c` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x1000015d, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x62252c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x62252c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x62252f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x622531` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x622531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x622534` | **CBRANCH** | `` | `(ram, 0x622539, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x622536` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x1000015d, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x622536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x622539` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x622539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x622539` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x622539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x62253c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x62253e` | **CBRANCH** | `` | `(ram, 0x622545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x622540` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x622540` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x622543` | **BRANCH** | `` | `(ram, 0x622548, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x622545` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x622545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x622548` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x622548` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x62254a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 86 | `0x62254a` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x62254c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x62254c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x62254f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x62254f` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 91 | `0x62254f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x622552` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x622552` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x622555` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x622555` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 96 | `0x622555` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x62255a` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x62255e` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x622560` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000cc, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x622564` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x622566` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x622576` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b4, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 103 | `0x62257f` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x62257f` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 105 | `0x62257f` | **COPY** | `(unique, 0x100001a1, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x622583` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 107 | `0x622588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x62258a` | **CBRANCH** | `` | `(ram, 0x6225b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x62258c` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 110 | `0x62258c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x62258c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x622592` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x622594` | **CBRANCH** | `` | `(ram, 0x62259a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x622596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x622598` | **BRANCH** | `` | `(ram, 0x62259c, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x62259a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x62259c` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 118 | `0x62259c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x62259c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x62259c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x62259f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x6225a1` | **CBRANCH** | `` | `(ram, 0x6225b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6225a3` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x1000015d, 4), (const, 0x598, 4)` | Integer addition |
| 124 | `0x6225a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x6225a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 126 | `0x6225a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6225aa` | **CBRANCH** | `` | `(ram, 0x6225b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6225ac` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x1000015d, 4), (const, 0x484, 4)` | Integer addition |
| 129 | `0x6225ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x6225ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 131 | `0x6225ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6225b3` | **CBRANCH** | `` | `(ram, 0x6225c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6225b3` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 134 | `0x6225b3` | **COPY** | `(unique, 0x100001a5, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6225bd` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x100000b4, 4)` | Direct copy/assignment of a value |
| 136 | `0x6225bd` | **COPY** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6225c1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x6225c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6225c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x6225c5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 141 | `0x6225c5` | **CBRANCH** | `` | `(ram, 0x6224d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x6225cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6225d5` | **CBRANCH** | `` | `(ram, 0x6225db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6225d7` | **COPY** | `(unique, 0x10000161, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6225db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x6225de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |