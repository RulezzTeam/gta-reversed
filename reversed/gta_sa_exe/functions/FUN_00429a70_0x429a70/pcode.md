_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00429a70`

> **Function:** `FUN_00429a70` | **Entry:** `0x429a70` | **Total ops:** 1092

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429a7f` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 1 | `0x429a7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x429a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x429a85` | **COPY** | `(unique, 0x10000c06, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x429a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x429a8a` | **CBRANCH** | `` | `(ram, 0x429ae2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x429a8c` | **INT_ADD** | `(unique, 0x10000d08, 4)` | `(stack, 0x4, 4), (const, 0x3df, 4)` | Integer addition |
| 7 | `0x429a8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x429a8c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x429a8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x429a97` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 11 | `0x429aa4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x10000050, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x429aa7` | **CBRANCH** | `` | `(ram, 0x429ae2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x429aa9` | **INT_ADD** | `(unique, 0x10000d0c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x429aa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x429aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x429aac` | **INT_ADD** | `(unique, 0x10000d10, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 17 | `0x429aac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x429aac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x429ab1` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x429ab5` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x429ab7` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x429ab9` | **FLOAT_SQRT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000070, 4)` | Floating-point square root |
| | | | | | |
| 23 | `0x429abf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000078, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x429aca` | **CBRANCH** | `` | `(ram, 0x429ae2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x429ad3` | **COPY** | `(unique, 0x10000c05, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x429ad5` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x429ae2` | **INT_ADD** | `(unique, 0x10000d14, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x429ae2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x429ae2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x429ae2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x429ae2` | **MULTIEQUAL** | `(unique, 0x10000c03, 1)` | `(unique, 0x10000c06, 1), (unique, 0x10000c06, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x429ae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x429aec` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (ram, 0xb7cb78, 4)` | Integer addition |
| | | | | | |
| 34 | `0x429af6` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 35 | `0x429afd` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x429b08` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 37 | `0x429b0a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x429b0c` | **CBRANCH** | `` | `(ram, 0x42a07f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x429b12` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 40 | `0x429b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x429b12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x429b18` | **INT_ADD** | `(unique, 0x10000d1c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x429b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x429b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x429b1b` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(stack, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 46 | `0x429b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x429b1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x429b1b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x429b1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x429b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x429b21` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 52 | `0x429b21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x429b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x429b24` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x429b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x429b32` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 57 | `0x429b32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x429b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x429b35` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x429b3f` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 61 | `0x429b3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x429b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x429b42` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x429b48` | **CBRANCH** | `` | `(ram, 0x429b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x429b4a` | **INT_ADD** | `(unique, 0x10000d34, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x429b4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x429b4d` | **BRANCH** | `` | `(ram, 0x429b52, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x429b4f` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x429b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x429b52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x429b52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x429b52` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 73 | `0x429b52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x429b5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x429b5d` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 76 | `0x429b5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x429b64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x429b64` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x100000b8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x429b66` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x429b7a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 81 | `0x429b81` | **CALLOTHER** | `(unique, 0x10000d38, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 82 | `0x429b81` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d38, 10)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x429b83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 84 | `0x429b87` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 85 | `0x429b8b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 86 | `0x429b92` | **CALLOTHER** | `(unique, 0x10000d42, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 87 | `0x429b92` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d42, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x429b94` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 89 | `0x429b98` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 90 | `0x429b9c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 91 | `0x429b9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x429b9c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x429b9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000010c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000f8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000d8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x429b9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x429ba5` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x429bb2` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x429bbe` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x429bcf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x429bd3` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000011c, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x429bd8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x429be7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x429bef` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000144, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x429bf3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x429c03` | **FLOAT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000174, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x429c0e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 116 | `0x429c0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x429c0e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x429c0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000130, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000015c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001a4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x429c0e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x429c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x429c18` | **CBRANCH** | `` | `(ram, 0x429c59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x429c1c` | **CBRANCH** | `` | `(ram, 0x429c30, 1), (unique, 0x10000c03, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x429c1e` | **INT_ADD** | `(unique, 0x10000d50, 4)` | `(stack, 0x4, 4), (const, 0x9b0, 4)` | Integer addition |
| 137 | `0x429c1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x429c1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x429c24` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x429c2a` | **FLOAT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000c07, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x429c2e` | **BRANCH** | `` | `(ram, 0x429c3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x429c34` | **INT_ADD** | `(unique, 0x10000d4c, 4)` | `(stack, 0x4, 4), (const, 0x9b0, 4)` | Integer addition |
| 143 | `0x429c34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x429c34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x429c3a` | **INT_ADD** | `(unique, 0x10000d54, 4)` | `(stack, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 146 | `0x429c3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x429c3a` | **MULTIEQUAL** | `(unique, 0x10000c07, 4)` | `(unique, 0x100001b4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x429c3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x429c48` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001bc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x429c4b` | **CBRANCH** | `` | `(ram, 0x429c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x429c4b` | **COPY** | `(unique, 0x10000cec, 4)` | `(unique, 0x100001bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x429c4f` | **COPY** | `(unique, 0x10000cf0, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x429c53` | **INT_ADD** | `(unique, 0x10000d58, 4)` | `(stack, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 154 | `0x429c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 155 | `0x429c53` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000cec, 4), (unique, 0x10000cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x429c53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x429c53` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x429c53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x429c53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x429c59` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x429c59` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x429c59` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x429c6d` | **INT_ADD** | `(unique, 0x10000d5c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 164 | `0x429c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x429c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x429c74` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 167 | `0x429c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x429c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x429c7f` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x429c8b` | **INT_ADD** | `(unique, 0x10000d64, 4)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 171 | `0x429c8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x429c8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x429c91` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x429c93` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x429ca3` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000220, 4), (unique, 0x100001f0, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x429ca9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x429cad` | **INT_ADD** | `(unique, 0x10000d68, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 178 | `0x429cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x429cad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x429cb0` | **FLOAT_SQRT** | `(unique, 0x10000200, 4)` | `(unique, 0x100001f8, 4)` | Floating-point square root |
| | | | | | |
| 181 | `0x429cb6` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x429cbc` | **CBRANCH** | `` | `(ram, 0x429cc6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x429cbe` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000204, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x429cc4` | **BRANCH** | `` | `(ram, 0x429ccc, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x429cc6` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 186 | `0x429ccc` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x429cd7` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x429ce1` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x429ceb` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x10000210, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x429cf4` | **INT_ADD** | `(unique, 0x10000d6c, 4)` | `(stack, 0x4, 4), (const, 0x9b8, 4)` | Integer addition |
| 191 | `0x429cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 192 | `0x429cf4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x429cf4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x429cf4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x429cf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x429d01` | **FLOAT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000238, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x429d11` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x429d15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x429d1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x429d2a` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000294, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x429d35` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x429d4c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x429d55` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 204 | `0x429d55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x429d55` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x429d55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000cfc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000d00, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000024c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000027c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002b0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x429d55` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x429d55` | **COPY** | `(unique, 0x10000cfc, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 225 | `0x429d55` | **COPY** | `(unique, 0x10000d00, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x429d5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x429d5f` | **CBRANCH** | `` | `(ram, 0x42a070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x429d65` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x429d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x429d65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x429d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x429d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x429d6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x429d88` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x429d90` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x429d98` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 237 | `0x429d98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x429d98` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x429d98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x429d98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x429da1` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x429da7` | **INT_ADD** | `(unique, 0x10000d7c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 258 | `0x429da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x429da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x429daa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x429db0` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x429db6` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 263 | `0x429db6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x429dbd` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x429dc7` | **CBRANCH** | `` | `(ram, 0x429dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x429dc9` | **INT_ADD** | `(unique, 0x10000d84, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 267 | `0x429dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x429dcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x429dcc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x429dd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 271 | `0x429dd0` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002d0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x429dd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x429dd6` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x100002f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 274 | `0x429dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x429de5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x429de5` | **FLOAT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x10000320, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 277 | `0x429de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x429e00` | **FLOAT_MULT** | `(unique, 0x1000033c, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x429e0c` | **FLOAT_MULT** | `(unique, 0x10000360, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x429e14` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x429e1e` | **FLOAT_ADD** | `(unique, 0x10000350, 4)` | `(unique, 0x1000033c, 4), (unique, 0x100002e4, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x429e2e` | **FLOAT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000310, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x429e3e` | **FLOAT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x10000388, 4), (unique, 0x10000330, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x429e52` | **CBRANCH** | `` | `(ram, 0x429e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x429e54` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 286 | `0x429e57` | **BRANCH** | `` | `(ram, 0x429e5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x429e59` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 288 | `0x429e5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x429e66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x429e6b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x429e73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x429e79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 293 | `0x429e79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x429e79` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x429e79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100002e4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000310, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000330, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000350, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000378, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000394, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000388, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x429e79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x429e81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x429e83` | **CBRANCH** | `` | `(ram, 0x429e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x429e85` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x429e8d` | **BRANCH** | `` | `(ram, 0x429ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x429e99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x429e9e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x429ea6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x429eae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x429eb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 322 | `0x429eb3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x429eb3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x429eb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x429eb3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x429ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x429ebd` | **CBRANCH** | `` | `(ram, 0x429ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x429ec3` | **FLOAT_SUB** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 345 | `0x429ecb` | **FLOAT_SUB** | `(unique, 0x10000488, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 346 | `0x429ed3` | **FLOAT_SUB** | `(unique, 0x10000460, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 347 | `0x429ed9` | **FLOAT_MULT** | `(unique, 0x10000458, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000460, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x429edd` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(unique, 0x10000488, 4), (unique, 0x10000488, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x429edf` | **FLOAT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000458, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x429ee3` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x10000408, 4), (unique, 0x10000408, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x429ee5` | **FLOAT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4), (unique, 0x10000450, 4)` | Floating-point addition |
| | | | | | |
| 352 | `0x429ee7` | **FLOAT_SQRT** | `(unique, 0x10000434, 4)` | `(unique, 0x1000042c, 4)` | Floating-point square root |
| | | | | | |
| 353 | `0x429ef3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x429ef3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x429ef3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x429ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x429ef7` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 368 | `0x429ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x429ef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x429efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x429efc` | **FLOAT_MULT** | `(unique, 0x100004a4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x429f06` | **INT_ADD** | `(unique, 0x10000d8c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 373 | `0x429f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x429f09` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x429f13` | **FLOAT_MULT** | `(unique, 0x100004f4, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x429f1d` | **CBRANCH** | `` | `(ram, 0x429f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x429f1f` | **INT_ADD** | `(unique, 0x10000d90, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 378 | `0x429f1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x429f22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x429f22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x429f24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 382 | `0x429f26` | **FLOAT_SUB** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4), (unique, 0x100004a4, 4)` | Floating-point subtraction |
| | | | | | |
| 383 | `0x429f2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x429f2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x429f2f` | **FLOAT_SUB** | `(unique, 0x100004e4, 4)` | `(unique, 0xa900, 4), (unique, 0x100004cc, 4)` | Floating-point subtraction |
| | | | | | |
| 386 | `0x429f3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x429f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x429f44` | **FLOAT_SUB** | `(unique, 0x10000504, 4)` | `(unique, 0xa900, 4), (unique, 0x100004f4, 4)` | Floating-point subtraction |
| | | | | | |
| 389 | `0x429f5c` | **FLOAT_MULT** | `(unique, 0x10000510, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x429f68` | **FLOAT_MULT** | `(unique, 0x10000534, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x429f70` | **FLOAT_MULT** | `(unique, 0x1000055c, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x429f7a` | **FLOAT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x10000510, 4), (unique, 0x100004b8, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x429f8a` | **FLOAT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x10000534, 4), (unique, 0x100004e4, 4)` | Floating-point addition |
| | | | | | |
| 394 | `0x429f9a` | **FLOAT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x1000055c, 4), (unique, 0x10000504, 4)` | Floating-point addition |
| | | | | | |
| 395 | `0x429fa2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 396 | `0x429fb1` | **CBRANCH** | `` | `(ram, 0x429fb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x429fb3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 398 | `0x429fb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x429fc0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x429fc5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x429fcd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x429fd3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 403 | `0x429fd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x429fd3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x429fd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004b8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100004e4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000504, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000524, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000054c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000568, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000055c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x429fd3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x429fdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x429fdd` | **CBRANCH** | `` | `(ram, 0x429fe7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x429fdf` | **COPY** | `(unique, 0x100005a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x429fe5` | **BRANCH** | `` | `(ram, 0x42a04d, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x429ff1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x429ff6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x429ffe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x42a006` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x42a00b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 432 | `0x42a00b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x42a00b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x42a00b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x42a00b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x42a013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x42a015` | **CBRANCH** | `` | `(ram, 0x42a049, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x42a01b` | **FLOAT_SUB** | `(unique, 0x10000640, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 455 | `0x42a023` | **FLOAT_SUB** | `(unique, 0x10000610, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 456 | `0x42a02b` | **FLOAT_SUB** | `(unique, 0x100005e8, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 457 | `0x42a031` | **FLOAT_MULT** | `(unique, 0x100005e0, 4)` | `(unique, 0x100005e8, 4), (unique, 0x100005e8, 4)` | Floating-point multiplication |
| | | | | | |
| 458 | `0x42a035` | **FLOAT_MULT** | `(unique, 0x100005fc, 4)` | `(unique, 0x10000610, 4), (unique, 0x10000610, 4)` | Floating-point multiplication |
| | | | | | |
| 459 | `0x42a037` | **FLOAT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005fc, 4), (unique, 0x100005e0, 4)` | Floating-point addition |
| | | | | | |
| 460 | `0x42a03b` | **FLOAT_MULT** | `(unique, 0x10000620, 4)` | `(unique, 0x10000640, 4), (unique, 0x10000640, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x42a03d` | **FLOAT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x10000620, 4), (unique, 0x100005d8, 4)` | Floating-point addition |
| | | | | | |
| 462 | `0x42a03f` | **FLOAT_SQRT** | `(unique, 0x100005c4, 4)` | `(unique, 0x100005cc, 4)` | Floating-point square root |
| | | | | | |
| 463 | `0x42a047` | **BRANCH** | `` | `(ram, 0x42a04d, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x42a049` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x42a04d` | **MULTIEQUAL** | `(unique, 0x100005a8, 4)` | `(unique, 0x100005a4, 4), (unique, 0x100005c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x42a04d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x42a04d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x42a04d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x42a04d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x42a053` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005a8, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 484 | `0x42a056` | **CBRANCH** | `` | `(ram, 0x42a064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x42a058` | **INT_ADD** | `(unique, 0x10000d98, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 486 | `0x42a058` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 487 | `0x42a058` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x42a058` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x42a058` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x42a058` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x42a062` | **BRANCH** | `` | `(ram, 0x42a081, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x42a064` | **INT_ADD** | `(unique, 0x10000d94, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 493 | `0x42a064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf00000...` | Store value to memory address |
| 494 | `0x42a064` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x42a064` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x42a064` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x42a064` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x42a06e` | **BRANCH** | `` | `(ram, 0x42a081, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x42a070` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(stack, 0x4, 4), (const, 0x9b8, 4)` | Integer addition |
| 500 | `0x42a070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 501 | `0x42a070` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42a070` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x42a070` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x42a070` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x42a077` | **INT_ADD** | `(unique, 0x10000d74, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 506 | `0x42a077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 507 | `0x42a077` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x42a077` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x42a077` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x42a077` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x42a07d` | **BRANCH** | `` | `(ram, 0x42a081, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x42a081` | **INT_ADD** | `(unique, 0x10000d9c, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 513 | `0x42a081` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x42a081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 515 | `0x42a081` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x42a081` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x42a081` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x42a081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x42a081` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x42a088` | **CBRANCH** | `` | `(ram, 0x42a097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x42a08a` | **INT_ADD** | `(unique, 0x10000da0, 4)` | `(stack, 0x4, 4), (const, 0x9b8, 4)` | Integer addition |
| 535 | `0x42a08a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x42a08a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x42a08a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x42a08a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42a08a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x42a091` | **INT_ADD** | `(unique, 0x10000da4, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 541 | `0x42a091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 542 | `0x42a091` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x42a091` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x42a091` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x42a091` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x42a097` | **INT_ADD** | `(unique, 0x10000da8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 547 | `0x42a097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x42a097` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x42a097` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x42a097` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x42a097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x42a09a` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 553 | `0x42a09a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x42a09a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x42a09d` | **INT_ADD** | `(unique, 0x10000db0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 556 | `0x42a09d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x42a09d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x42a0a2` | **CALL** | `(unique, 0x10000db4, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 559 | `0x42a0a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x42a0a2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x42a0a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x42a0a2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x42a0a2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000db4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x42a0a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 578 | `0x42a0ab` | **INT_ADD** | `(unique, 0x10000dbe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 579 | `0x42a0ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x42a0ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x42a0b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x42a0b3` | **CBRANCH** | `` | `(ram, 0x42a0ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x42a0b5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 584 | `0x42a0b8` | **BRANCH** | `` | `(ram, 0x42a0bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x42a0ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 586 | `0x42a0bd` | **INT_ADD** | `(unique, 0x10000dc2, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 587 | `0x42a0bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x42a0bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x42a0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x42a0c0` | **FLOAT_MULT** | `(unique, 0x1000069d, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 591 | `0x42a0c6` | **INT_ADD** | `(unique, 0x10000dc6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 592 | `0x42a0c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x42a0c6` | **FLOAT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x1000069d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 594 | `0x42a0c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x42a0c9` | **INT_ADD** | `(unique, 0x10000dca, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 596 | `0x42a0c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 597 | `0x42a0c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x42a0c9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x42a0c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x42a0c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x42a0cf` | **INT_ADD** | `(unique, 0x10000dce, 4)` | `(stack, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 602 | `0x42a0cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x42a0cf` | **FLOAT_SUB** | `(unique, 0x100006a5, 4)` | `(unique, 0xa900, 4), (unique, 0x100006a1, 4)` | Floating-point subtraction |
| 604 | `0x42a0cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x42a0dd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006a5, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 606 | `0x42a0e0` | **CBRANCH** | `` | `(ram, 0x42a0ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x42a0e2` | **FLOAT_MULT** | `(unique, 0x100006ad, 4)` | `(unique, 0x100006a5, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 608 | `0x42a0e8` | **BRANCH** | `` | `(ram, 0x42a0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 609 | `0x42a0ea` | **FLOAT_MULT** | `(unique, 0x100006a9, 4)` | `(unique, 0x100006a5, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 610 | `0x42a0f0` | **INT_ADD** | `(unique, 0x10000dd2, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 611 | `0x42a0f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 612 | `0x42a0f0` | **MULTIEQUAL** | `(unique, 0x100006b1, 4)` | `(unique, 0x100006ad, 4), (unique, 0x100006a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x42a0f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x42a0f0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x42a0f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42a0f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x42a0f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 618 | `0x42a0f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x42a0f6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x42a0f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x42a0f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x42a0fb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 636 | `0x42a102` | **INT2FLOAT** | `(unique, 0x10000701, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 637 | `0x42a106` | **FLOAT_SUB** | `(unique, 0x100006d9, 4)` | `(unique, 0x10000701, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 638 | `0x42a10c` | **FLOAT_MULT** | `(unique, 0x100006dd, 4)` | `(unique, 0x100006d9, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x42a112` | **INT_ADD** | `(unique, 0x10000dd6, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 640 | `0x42a112` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 641 | `0x42a112` | **FLOAT_ADD** | `(unique, 0x100006e1, 4)` | `(unique, 0x100006dd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 642 | `0x42a112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x42a118` | **INT_ADD** | `(unique, 0x10000dda, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 644 | `0x42a118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 645 | `0x42a118` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x42a118` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x42a118` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x42a118` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x42a124` | **FLOAT_SUB** | `(unique, 0x100006e9, 4)` | `(unique, 0x100006e1, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 650 | `0x42a12e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006e1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 651 | `0x42a139` | **CBRANCH** | `` | `(ram, 0x42a1e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x42a14f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006e1, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| | | | | | |
| 653 | `0x42a152` | **CBRANCH** | `` | `(ram, 0x42a15c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x42a156` | **COPY** | `(unique, 0x10000719, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x42a15c` | **INT_ADD** | `(unique, 0x10000dde, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 656 | `0x42a15c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 657 | `0x42a15c` | **MULTIEQUAL** | `(unique, 0x10000711, 4)` | `(unique, 0x100006e1, 4), (unique, 0x10000719, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x42a15c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x42a15c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x42a15c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x42a15c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x42a169` | **FLOAT_SUB** | `(unique, 0x1000072d, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 663 | `0x42a175` | **FLOAT_LESS** | `(unique, 0x10000ce3, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000ce4, 4)` | Floating-point less-than |
| | | | | | |
| 664 | `0x42a178` | **CBRANCH** | `` | `(ram, 0x42a193, 1), (unique, 0x10000ce3, 1)` | Conditional branch based on boolean condition |
| 665 | `0x42a178` | **MULTIEQUAL** | `(unique, 0x10000ce4, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000739, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 666 | `0x42a180` | **FLOAT_SUB** | `(unique, 0x10000739, 4)` | `(unique, 0x10000ce4, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 667 | `0x42a193` | **FLOAT_LESS** | `(unique, 0x10000c57, 1)` | `(unique, 0x10000c58, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 668 | `0x42a19e` | **CBRANCH** | `` | `(ram, 0x42a1b3, 1), (unique, 0x10000c57, 1)` | Conditional branch based on boolean condition |
| 669 | `0x42a19e` | **MULTIEQUAL** | `(unique, 0x10000c58, 4)` | `(unique, 0x1000078d, 4), (unique, 0x10000ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x42a1a0` | **FLOAT_ADD** | `(unique, 0x1000078d, 4)` | `(unique, 0x10000c58, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 671 | `0x42a1b3` | **FLOAT_MULT** | `(unique, 0x1000074d, 4)` | `(unique, 0x10000c58, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 672 | `0x42a1b9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000074d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 673 | `0x42a1bf` | **INT_ADD** | `(unique, 0x10000de2, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 674 | `0x42a1bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 675 | `0x42a1bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x42a1bf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x42a1bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x42a1bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x42a1ca` | **CBRANCH** | `` | `(ram, 0x42a1f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x42a1da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0x1000074d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 681 | `0x42a1dd` | **CBRANCH** | `` | `(ram, 0x42a1f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x42a1e1` | **COPY** | `(unique, 0x1000077d, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x42a1e7` | **BRANCH** | `` | `(ram, 0x42a209, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_2.md)