# P-code Listing: `FUN_00593910`

> **Function:** `FUN_00593910` | **Entry:** `0x593910` | **Total ops:** 409

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59391b` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x59391b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x59391e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe1, 4)` | Direct copy/assignment of a value |
| 3 | `0x59391e` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x593923` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x593923` | **CBRANCH** | `` | `(ram, 0x593925, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x593923` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x593923` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x593923` | **BRANCH** | `` | `(ram, 0x593923, 1)` | Unconditional jump to target address |
| 9 | `0x593923` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x593923` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x593923` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x593923` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x593925` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x593925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x593925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x593928` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 17 | `0x593928` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x593928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x59392b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x593932` | **CBRANCH** | `` | `(ram, 0x593975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x593934` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 22 | `0x593934` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x593934` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x593934` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x593938` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x59393b` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x59393f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 28 | `0x59393f` | **CBRANCH** | `` | `(ram, 0x593975, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x593941` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x593943` | **CBRANCH** | `` | `(ram, 0x593975, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x593945` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x593945` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x593945` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x593945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x593949` | **CBRANCH** | `` | `(ram, 0x593975, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x59394b` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 37 | `0x59394b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x59394b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x59394b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59394f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 41 | `0x593954` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000120, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x593954` | **CBRANCH** | `` | `(ram, 0x593975, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x593954` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x593956` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x59395a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 46 | `0x59395a` | **CBRANCH** | `` | `(ram, 0x593975, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x59395c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 48 | `0x59395c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 49 | `0x593960` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| 50 | `0x593960` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x593960` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x593960` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x593963` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x593966` | **CBRANCH** | `` | `(ram, 0x593970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x593968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x59396a` | **CBRANCH** | `` | `(ram, 0x593970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x59396c` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| 58 | `0x59396c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x8, 1)` | Store value to memory address |
| 59 | `0x59396c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x593970` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x593973` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 62 | `0x593973` | **CBRANCH** | `` | `(ram, 0x593960, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x593975` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x593975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x593975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x593978` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x593978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x593978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x59397b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x59397d` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x59397f` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 72 | `0x59397f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x59397f` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x59397f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x593983` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x593986` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x59398a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 78 | `0x59398a` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x59398c` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 80 | `0x59398c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x59398c` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x59398c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x593990` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x593993` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x593995` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x593997` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x593999` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5939a2` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 89 | `0x5939a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5939a2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5939a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5939a6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5939ab` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000140, 4)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x5939ab` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5939ab` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5939ad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5939b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 98 | `0x5939b1` | **CBRANCH** | `` | `(ram, 0x5939d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5939b3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 100 | `0x5939b6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 101 | `0x5939b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 102 | `0x5939b8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 103 | `0x5939c0` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Integer addition |
| 104 | `0x5939c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x5939c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5939c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5939c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x5939c5` | **CBRANCH** | `` | `(ram, 0x5939cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5939c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x5939c9` | **CBRANCH** | `` | `(ram, 0x5939cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5939cb` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Integer addition |
| 112 | `0x5939cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x8, 1)` | Store value to memory address |
| 113 | `0x5939cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5939cf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5939d2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 116 | `0x5939d2` | **CBRANCH** | `` | `(ram, 0x5939c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5939d4` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 118 | `0x5939d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5939d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5939d7` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 121 | `0x5939d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5939d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5939da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x5939dc` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x5939de` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 126 | `0x5939de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5939de` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5939de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5939e2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x5939e5` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 131 | `0x5939e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 132 | `0x5939e9` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5939eb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 134 | `0x5939ed` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 135 | `0x5939ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5939ed` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x5939ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5939f1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 139 | `0x5939f4` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5939f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 141 | `0x5939f8` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5939fa` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x5939fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x5939fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x5939fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5939fe` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 147 | `0x593a03` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000160, 4)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x593a03` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 149 | `0x593a03` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x593a0e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 151 | `0x593a0e` | **CBRANCH** | `` | `(ram, 0x593a34, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x593a10` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x593a13` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 154 | `0x593a15` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 155 | `0x593a15` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 156 | `0x593a15` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x593a20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 158 | `0x593a20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x593a20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x593a22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x593a25` | **CBRANCH** | `` | `(ram, 0x593a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x593a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x593a29` | **CBRANCH** | `` | `(ram, 0x593a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x593a2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 165 | `0x593a2e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x593a31` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x593a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x593a32` | **CBRANCH** | `` | `(ram, 0x593a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x593a34` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x593a34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x593a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x593a37` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 173 | `0x593a37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x593a37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x593a3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x593a3d` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x593a3f` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 178 | `0x593a3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x593a3f` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 180 | `0x593a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x593a43` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 182 | `0x593a46` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 183 | `0x593a4a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 184 | `0x593a4a` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x593a4c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x593a4e` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x593a50` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 188 | `0x593a50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x593a50` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x593a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x593a54` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x593a56` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 193 | `0x593a56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x593a56` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x593a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x593a5a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 197 | `0x593a5f` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x1000017c, 4)` | Signed integer less-than-or-equal (<=) |
| 198 | `0x593a5f` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 199 | `0x593a5f` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x593a61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x593a65` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 202 | `0x593a65` | **CBRANCH** | `` | `(ram, 0x593a85, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x593a67` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 204 | `0x593a67` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 205 | `0x593a6b` | **BRANCH** | `` | `(ram, 0x593a70, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x593a70` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| 207 | `0x593a70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 208 | `0x593a70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x593a70` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x593a73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x593a76` | **CBRANCH** | `` | `(ram, 0x593a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x593a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x593a7a` | **CBRANCH** | `` | `(ram, 0x593a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x593a7c` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| 215 | `0x593a7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x9, 1)` | Store value to memory address |
| 216 | `0x593a7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x593a80` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 218 | `0x593a83` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 219 | `0x593a83` | **CBRANCH** | `` | `(ram, 0x593a70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x593a85` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 221 | `0x593a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x593a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x593a88` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 224 | `0x593a88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x593a88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x593a8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x593a8d` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x593a8f` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer addition |
| 229 | `0x593a8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x593a8f` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 231 | `0x593a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x593a93` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 233 | `0x593a96` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 234 | `0x593a9a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 235 | `0x593a9a` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x593a9c` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 237 | `0x593a9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x593a9c` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x593a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x593aa0` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 241 | `0x593aa3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 242 | `0x593aa5` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x593aa7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 244 | `0x593aa9` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x593ab2` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 246 | `0x593ab2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x593ab2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x593ab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x593ab6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 250 | `0x593abb` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x1000019c, 4)` | Signed integer less-than-or-equal (<=) |
| 251 | `0x593abb` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 252 | `0x593abb` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x593abd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x593ac1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 255 | `0x593ac1` | **CBRANCH** | `` | `(ram, 0x593ae4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x593ac3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 257 | `0x593ac6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 258 | `0x593ac8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 259 | `0x593ac8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 260 | `0x593ad0` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Integer addition |
| 261 | `0x593ad0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 262 | `0x593ad0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x593ad0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x593ad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x593ad5` | **CBRANCH** | `` | `(ram, 0x593adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x593ad7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x593ad9` | **CBRANCH** | `` | `(ram, 0x593adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x593adb` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Integer addition |
| 269 | `0x593adb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x9, 1)` | Store value to memory address |
| 270 | `0x593adb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x593adf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x593ae2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 273 | `0x593ae2` | **CBRANCH** | `` | `(ram, 0x593ad0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x593ae4` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 275 | `0x593ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x593ae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x593ae7` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 278 | `0x593ae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x593ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x593aea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x593aec` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x593aee` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 283 | `0x593aee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x593aee` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 285 | `0x593aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x593af2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 287 | `0x593af5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 288 | `0x593af9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 289 | `0x593af9` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x593afb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 291 | `0x593afd` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 292 | `0x593afd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x593afd` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x593afd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x593b01` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 296 | `0x593b04` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x593b06` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 298 | `0x593b08` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x593b0a` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 300 | `0x593b0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x593b0a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x593b0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x593b0e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 304 | `0x593b13` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x100001bc, 4)` | Signed integer less-than-or-equal (<=) |
| 305 | `0x593b13` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 306 | `0x593b13` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x593b1e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 308 | `0x593b1e` | **CBRANCH** | `` | `(ram, 0x593b44, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x593b20` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x593b23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 311 | `0x593b25` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 312 | `0x593b25` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 313 | `0x593b25` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x593b30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 315 | `0x593b30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x593b30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x593b32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x593b35` | **CBRANCH** | `` | `(ram, 0x593b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x593b37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x593b39` | **CBRANCH** | `` | `(ram, 0x593b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x593b3b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 1)` | Store value to memory address |
| | | | | | |
| 322 | `0x593b3e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x593b41` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 324 | `0x593b41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x593b42` | **CBRANCH** | `` | `(ram, 0x593b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x593b46` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x593b4a` | **BRANCH** | `` | `(ram, 0x593b50, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x593b50` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 329 | `0x593b50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x593b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x593b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x593b53` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 333 | `0x593b53` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 334 | `0x593b53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 335 | `0x593b53` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x593b57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x593b5a` | **CBRANCH** | `` | `(ram, 0x593bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x593b5c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer addition |
| 339 | `0x593b5c` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 340 | `0x593b5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 341 | `0x593b5c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x593b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x593b62` | **CBRANCH** | `` | `(ram, 0x593bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x593b64` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 345 | `0x593b64` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 346 | `0x593b64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 347 | `0x593b64` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 348 | `0x593b64` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x593b69` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 350 | `0x593b69` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 351 | `0x593b69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 352 | `0x593b69` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 353 | `0x593b69` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x593b6e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 355 | `0x593b71` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 356 | `0x593b74` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 357 | `0x593b76` | **CBRANCH** | `` | `(ram, 0x593bcf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x593b78` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 359 | `0x593b7a` | **CBRANCH** | `` | `(ram, 0x593bcf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x593b7c` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 361 | `0x593b7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x593b7c` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x593b7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x593b80` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 365 | `0x593b85` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x100001dc, 4)` | Signed integer less-than-or-equal (<=) |
| 366 | `0x593b85` | **CBRANCH** | `` | `(ram, 0x593bcb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 367 | `0x593b85` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x593b87` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 369 | `0x593b87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x593b87` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 371 | `0x593b87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x593b8b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 373 | `0x593b90` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6c00, 4), (unique, 0x100001e4, 4)` | Signed integer less-than-or-equal (<=) |
| 374 | `0x593b90` | **CBRANCH** | `` | `(ram, 0x593bcb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 375 | `0x593b90` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x593b94` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 377 | `0x593b94` | **CBRANCH** | `` | `(ram, 0x593bcb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x593b96` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 379 | `0x593b99` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 380 | `0x593b9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 381 | `0x593b9f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 382 | `0x593ba3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x593ba3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x593ba3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x593ba7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 386 | `0x593ba7` | **CBRANCH** | `` | `(ram, 0x593bc5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x593bb0` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 388 | `0x593bb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 389 | `0x593bb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x593bb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x593bb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x593bb6` | **CBRANCH** | `` | `(ram, 0x593bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x593bb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x593bba` | **CBRANCH** | `` | `(ram, 0x593bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x593bbc` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 396 | `0x593bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xb, 1)` | Store value to memory address |
| 397 | `0x593bbc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x593bc0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 399 | `0x593bc3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 400 | `0x593bc3` | **CBRANCH** | `` | `(ram, 0x593bb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x593bc5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 402 | `0x593bc8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 403 | `0x593bc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x593bc9` | **CBRANCH** | `` | `(ram, 0x593ba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x593bcf` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 406 | `0x593bd7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 407 | `0x593bd7` | **CBRANCH** | `` | `(ram, 0x593b4c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x593be4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |