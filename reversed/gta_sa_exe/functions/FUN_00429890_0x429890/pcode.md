# P-code Listing: `FUN_00429890`

> **Function:** `FUN_00429890` | **Entry:** `0x429890` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_00401961` | `0x423000` | — | [method.md](../thunk_FUN_00401961_0x423000/method.md) | No |
| `FUN_00429520` | `0x429520` | — | [method.md](../FUN_00429520_0x429520/method.md) | No |
| `FUN_00429600` | `0x429600` | — | [method.md](../FUN_00429600_0x429600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429899` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1 | `0x429899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x429899` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42989f` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 4 | `0x42989f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x42989f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4298a2` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4298a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4298a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4298a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4298a7` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4298ad` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 12 | `0x4298ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4298ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4298b0` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x4298b6` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x4298b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4298b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4298b9` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4298c3` | **CBRANCH** | `` | `(ram, 0x4298ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4298c5` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x4298c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4298c8` | **BRANCH** | `` | `(ram, 0x4298cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x4298ca` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x4298ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4298cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4298cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x4298cf` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x4298d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4298d5` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x1000005c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x4298d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4298e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4298e0` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000084, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 33 | `0x4298e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4298e3` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Integer addition |
| 35 | `0x4298e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x4298e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4298ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4298eb` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x4298eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4298eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4298ee` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4298f5` | **CBRANCH** | `` | `(ram, 0x4299c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4298fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4298fd` | **CBRANCH** | `` | `(ram, 0x4299bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x429903` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x429906` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x429906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x429909` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x429909` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x429910` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x429910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x429910` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000074, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 53 | `0x429910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42991b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x42991b` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x429920` | **CALL** | `(unique, 0x10000243, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000b0, 4), (unique, 0x1...` | Direct function call |
| 57 | `0x429920` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000243, 10)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x429929` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(stack, 0x4, 4), (const, 0x9b4, 4)` | Integer addition |
| 59 | `0x429929` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 60 | `0x429929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 61 | `0x429929` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x429932` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 63 | `0x429932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x429932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x429938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 66 | `0x42993d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x429942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x429947` | **CBRANCH** | `` | `(ram, 0x429a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x42994d` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Integer addition |
| 70 | `0x42994d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x42994d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x429954` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 73 | `0x42995d` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 74 | `0x429961` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000e8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x429967` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x42996d` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x429971` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x43960000, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x429977` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 79 | `0x429977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 80 | `0x429977` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x42997d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 82 | `0x429986` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x42998a` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000110, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x429990` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x429996` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x42999a` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x43960000, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x4299a0` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 88 | `0x4299a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 89 | `0x4299a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4299aa` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000090, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x4299b0` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 92 | `0x4299b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 93 | `0x4299b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4299b6` | **BRANCH** | `` | `(ram, 0x429a4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x4299bb` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 96 | `0x4299bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4299be` | **BRANCH** | `` | `(ram, 0x429909, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x4299c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x4299c5` | **CBRANCH** | `` | `(ram, 0x429a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4299c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 101 | `0x4299ca` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x4299ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4299cd` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 104 | `0x4299cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x4299cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4299cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4299cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4299d6` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x4299d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4299d6` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 111 | `0x4299d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4299dd` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 113 | `0x4299dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x4299dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4299e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x4299e3` | **FLOAT_SUB** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x4299e8` | **CALL** | `(unique, 0x10000209, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000134, 4), (unique, 0x1...` | Direct function call |
| 118 | `0x4299e8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000209, 10)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4299ed` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x4299ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4299ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4299f0` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(stack, 0x4, 4), (const, 0x9b4, 4)` | Integer addition |
| 123 | `0x4299f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 124 | `0x4299f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 125 | `0x4299f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4299f6` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 127 | `0x4299f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x4299f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4299ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x429a01` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 131 | `0x429a01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 132 | `0x429a01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x429a07` | **CBRANCH** | `` | `(ram, 0x429a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x429a09` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 135 | `0x429a09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x429a0c` | **BRANCH** | `` | `(ram, 0x429a16, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x429a0e` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 138 | `0x429a0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x429a11` | **BRANCH** | `` | `(ram, 0x4299cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x429a13` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x429a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x429a16` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 143 | `0x429a16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x429a16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x429a16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x429a1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x429a1c` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x429a1e` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 149 | `0x429a1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x429a1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x429a24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x429a24` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 153 | `0x429a24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x429a29` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000184, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x429a2d` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000144, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x429a2f` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x429a31` | **FLOAT_SQRT** | `(unique, 0x10000164, 4)` | `(unique, 0x1000015c, 4)` | Floating-point square root |
| | | | | | |
| 158 | `0x429a37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000164, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x429a42` | **CBRANCH** | `` | `(ram, 0x429a4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x429a44` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Integer addition |
| 161 | `0x429a44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x429a44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x429a4c` | **CALL** | `` | `(ram, 0x423000, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 164 | `0x429a53` | **CALL** | `` | `(ram, 0x429520, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 165 | `0x429a5a` | **CALL** | `` | `(ram, 0x429600, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 166 | `0x429a67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |