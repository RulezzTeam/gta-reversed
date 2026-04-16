# P-code Listing: `FUN_005e17e0`

> **Function:** `FUN_005e17e0` | **Entry:** `0x5e17e0` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e17e0` | `0x5e17e0` | — | [method.md](../FUN_005e17e0_0x5e17e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e17ef` | **INT_SLESSEQUAL** | `(unique, 0x10000277, 1)` | `(stack, 0xc, 4), (unique, 0x10000278, 4)` | Signed integer less-than-or-equal (<=) |
| 1 | `0x5e17ef` | **CBRANCH** | `` | `(ram, 0x5e193e, 1), (unique, 0x10000277, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5e17ef` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5e17ef` | **COPY** | `(unique, 0x10000285, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5e1804` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000278, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5e180a` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x5e180c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x5e180c` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x5e180c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x5e180c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5e180f` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x5e180f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5e180f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5e1812` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5e1814` | **CBRANCH** | `` | `(ram, 0x5e181b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e1816` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x5e1816` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e1819` | **BRANCH** | `` | `(ram, 0x5e181e, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5e181b` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x5e181b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5e181e` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x5e181e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e181e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5e181e` | **CAST** | `(unique, 0x1000029d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x5e181e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5e1821` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5e1823` | **CBRANCH** | `` | `(ram, 0x5e182a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5e1825` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x5e1825` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5e1828` | **BRANCH** | `` | `(ram, 0x5e182d, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5e182a` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x5e182a` | **CAST** | `(unique, 0x100002a5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x5e182a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5e182d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x5e182d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5e182f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x5e182f` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x5e1831` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5e1831` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5e1834` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5e1834` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x5e1834` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5e1837` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e1837` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5e183a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5e183a` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x5e183a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5e183f` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x5e1843` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x5e1845` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x5e1849` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5e184b` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x5e184d` | **FLOAT_SQRT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000058, 4)` | Floating-point square root |
| | | | | | |
| 53 | `0x5e1859` | **COPY** | `(unique, 0x1000027d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 54 | `0x5e1859` | **COPY** | `(unique, 0x10000281, 4)` | `(unique, 0x10000278, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5e1860` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x5e1860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5e1860` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000027d, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5e1860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000281, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5e1860` | **CAST** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x5e1860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5e1863` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x5e1863` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x5e1863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x5e1863` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5e1863` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e1866` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x5e1866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5e1866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5e1869` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x5e186b` | **CBRANCH** | `` | `(ram, 0x5e1872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5e186d` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x5e186d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5e1870` | **BRANCH** | `` | `(ram, 0x5e1875, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5e1872` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x5e1872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5e1875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5e1875` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x5e1877` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x5e1877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5e187a` | **CBRANCH** | `` | `(ram, 0x5e187f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5e187c` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002cd, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x5e187c` | **CAST** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 83 | `0x5e187c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5e187f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x5e187f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x5e1881` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 87 | `0x5e1881` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x5e1883` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x5e1883` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5e1886` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5e1886` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 92 | `0x5e1886` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x5e1889` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5e1889` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5e188c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5e188c` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x5e188c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5e1891` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x5e1895` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x5e1897` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000124, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x5e189b` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x5e189d` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (unique, 0x1000011c, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x5e189f` | **FLOAT_SQRT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f4, 4)` | Floating-point square root |
| | | | | | |
| 104 | `0x5e18a7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000060, 4), (unique, 0x100000fc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 105 | `0x5e18b0` | **CBRANCH** | `` | `(ram, 0x5e18b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5e18b2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x5e18b3` | **BRANCH** | `` | `(ram, 0x5e1863, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x5e18b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x5e18b5` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 110 | `0x5e18b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 111 | `0x5e18b5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5e18b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5e18b8` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x5e18b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5e18b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5e18bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x5e18bd` | **CBRANCH** | `` | `(ram, 0x5e18c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5e18bf` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 119 | `0x5e18bf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5e18c2` | **BRANCH** | `` | `(ram, 0x5e18c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x5e18c4` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x5e18c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5e18c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x5e18c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x5e18c9` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 126 | `0x5e18c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5e18cc` | **CBRANCH** | `` | `(ram, 0x5e18d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5e18ce` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x5e18ce` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 130 | `0x5e18ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5e18d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 132 | `0x5e18d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x5e18d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 134 | `0x5e18d3` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x5e18d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5e18d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5e18d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x5e18d8` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 139 | `0x5e18d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x5e18db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5e18db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5e18de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x5e18de` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 144 | `0x5e18de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5e18e3` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001cc, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x5e18e7` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f4, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x5e18e9` | **FLOAT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001c4, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x5e18ed` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x5e18ef` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x5e18f1` | **FLOAT_SQRT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000194, 4)` | Floating-point square root |
| | | | | | |
| 151 | `0x5e18ff` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019c, 4), (unique, 0x10000060, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 152 | `0x5e1902` | **CBRANCH** | `` | `(ram, 0x5e1907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5e1904` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 154 | `0x5e1905` | **BRANCH** | `` | `(ram, 0x5e18b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x5e1909` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 156 | `0x5e1909` | **CBRANCH** | `` | `(ram, 0x5e1921, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5e190b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 158 | `0x5e190b` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 159 | `0x5e190b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 160 | `0x5e190b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5e190e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 162 | `0x5e190e` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 163 | `0x5e190e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 164 | `0x5e190e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5e1911` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 166 | `0x5e1911` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 167 | `0x5e1911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x5e1911` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5e1914` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 170 | `0x5e1915` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x5e1915` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x5e1915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 173 | `0x5e1915` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5e1918` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 175 | `0x5e191b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 176 | `0x5e191b` | **CBRANCH** | `` | `(ram, 0x5e1860, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5e1921` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5e1921` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5e192a` | **CALL** | `` | `(ram, 0x5e17e0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 180 | `0x5e1937` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5e1941` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |