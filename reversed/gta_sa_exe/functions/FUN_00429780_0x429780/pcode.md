# P-code Listing: `FUN_00429780`

> **Function:** `FUN_00429780` | **Entry:** `0x429780` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `thunk_FUN_00401961` | `0x423000` | — | [method.md](../thunk_FUN_00401961_0x423000/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_00429300` | `0x429300` | — | [method.md](../FUN_00429300_0x429300/method.md) | No |
| `FUN_00429520` | `0x429520` | — | [method.md](../FUN_00429520_0x429520/method.md) | No |
| `FUN_00429600` | `0x429600` | — | [method.md](../FUN_00429600_0x429600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429786` | **CALL** | `(unique, 0x1000015b, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x429786` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42978b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x42978d` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x429799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x429799` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x42979c` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x4297a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4297a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4297a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x4297ad` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4297b8` | **CALL** | `(unique, 0x1000015f, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 12 | `0x4297b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4297c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x4297c1` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000055, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x4297ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4297ce` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000065, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 17 | `0x4297ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4297d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4297d5` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 20 | `0x4297d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4297d8` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x4297d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4297d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4297db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4297e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4297e4` | **CBRANCH** | `` | `(ram, 0x42987d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4297ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x4297ed` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x4297ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4297f0` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4297f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4297f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4297f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4297f0` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 35 | `0x4297f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4297fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 37 | `0x4297fa` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0x10000085, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x4297ff` | **CALL** | `(unique, 0x10000173, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000099, 4), (unique, 0x1...` | Direct function call |
| 39 | `0x4297ff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000173, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x429808` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x9b4, 4)` | Integer addition |
| 41 | `0x429808` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 42 | `0x429808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 43 | `0x429808` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42980f` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 45 | `0x42980f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x42980f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x429815` | **CALL** | `` | `(ram, 0x423000, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 48 | `0x42981e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 49 | `0x429826` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x429828` | **CBRANCH** | `` | `(ram, 0x429855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x42982e` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 52 | `0x429838` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| | | | | | |
| 53 | `0x42983d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x429840` | **CBRANCH** | `` | `(ram, 0x429855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x429846` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 56 | `0x42984d` | **CALL** | `` | `(ram, 0x429300, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 57 | `0x429859` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 58 | `0x429860` | **CALL** | `` | `(ram, 0x429520, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 59 | `0x429869` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 60 | `0x429870` | **CALL** | `` | `(ram, 0x429600, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 61 | `0x42987c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x42987d` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 63 | `0x42987d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x429880` | **BRANCH** | `` | `(ram, 0x4297f0, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |