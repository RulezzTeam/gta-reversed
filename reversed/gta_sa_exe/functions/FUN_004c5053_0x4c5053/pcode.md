# P-code Listing: `FUN_004c5053`

> **Function:** `FUN_004c5053` | **Entry:** `0x4c5053` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_00734b10` | `0x734b10` | — | [method.md](../FUN_00734b10_0x734b10/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_007c77f0` | `0x7c77f0` | — | [method.md](../FUN_007c77f0_0x7c77f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5056` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4c505b` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x4c505b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c505b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c505e` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 5 | `0x4c505e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4c505e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c5061` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x4c5061` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4c5061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c5065` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4c506b` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x4c506b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x4c506b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c506e` | **CALL** | `(unique, 0x10000113, 4)` | `(ram, 0x734b10, 8)` | Direct function call |
| 15 | `0x4c506e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c5080` | **CALL** | `` | `(ram, 0x749b70, 8)` | Direct function call |
| | | | | | |
| 17 | `0x4c5086` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8)` | Direct function call |
| | | | | | |
| 18 | `0x4c508d` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x4c508d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4c508d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c5091` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 22 | `0x4c5096` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x4c5096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4c5096` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4c509b` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x4c509b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4c509b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c50a1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4c50a5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 30 | `0x4c50a5` | **CBRANCH** | `` | `(ram, 0x4c50f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4c50a7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c50b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4c50b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4c50b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0x4c50b6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4c50b6` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 37 | `0x4c50b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x4c50b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4c50ba` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| 40 | `0x4c50ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x4c50ba` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 42 | `0x4c50ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4c50bd` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| 44 | `0x4c50bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4c50c2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x4c50c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4c50c3` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 48 | `0x4c50c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4c50c6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 50 | `0x4c50c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4c50c9` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 52 | `0x4c50c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4c50cc` | **FLOAT_DIV** | `(unique, 0x1000007a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000076, 4)` | Floating-point division |
| | | | | | |
| 54 | `0x4c50d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x4c50d4` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4c50d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000c...` | Store value to memory address |
| | | | | | |
| 57 | `0x4c50da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4c50da` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x4c50da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4c50dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x4c50dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4c50e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4c50e2` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 64 | `0x4c50e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4c50e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x4c50e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4c50e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4c50e8` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x4c50e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x4c50eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x4c50eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4c50ee` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x4c50ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4c50ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4c50f3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 76 | `0x4c50f3` | **CBRANCH** | `` | `(ram, 0x4c50b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4c50fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3000, 4)` | Store value to memory address |
| | | | | | |
| 78 | `0x4c5103` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |