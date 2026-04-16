# P-code Listing: `FUN_005132d0`

> **Function:** `FUN_005132d0` | **Entry:** `0x5132d0` | **Total ops:** 206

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5132d3` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 1 | `0x5132d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5132d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3 | `0x5132d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5132da` | **CALLOTHER** | `(unique, 0x100002d9, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 5 | `0x5132da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5132ed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 7 | `0x5132f1` | **CALLOTHER** | `(unique, 0x100002e3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x5132f1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5132f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x5132f5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 11 | `0x5132f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 12 | `0x5132fb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 13 | `0x5132ff` | **CALLOTHER** | `(unique, 0x100002ed, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 14 | `0x5132ff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x513301` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x513303` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 17 | `0x513305` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 18 | `0x51330f` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 19 | `0x51330f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x51330f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 21 | `0x51330f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x513319` | **CALLOTHER** | `(unique, 0x100002fb, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 23 | `0x513319` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002fb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x51331b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 25 | `0x51331b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51331b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x51331d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 28 | `0x51331d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51331d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51331d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x513320` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x513328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 33 | `0x513328` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x513328` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x513328` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x51332b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x51332d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x51332d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x51333c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 40 | `0x51333c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51333c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x513347` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x513347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x513347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x51334a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x51334c` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x51334c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x51334f` | **CBRANCH** | `` | `(ram, 0x513354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x513351` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x513351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x513354` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x51335a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x51335a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x51335a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x51335d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x51335f` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x51335f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x513362` | **CBRANCH** | `` | `(ram, 0x513367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x513364` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x513364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x513367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x513367` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x513369` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x51336b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 65 | `0x51336b` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x51336d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x51336d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x513370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x513370` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x513370` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x513373` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x513373` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x513376` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x513376` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 75 | `0x513376` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x51337b` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x51337f` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x513381` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x513385` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x513387` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000007e, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x513389` | **FLOAT_SQRT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004a, 4)` | Floating-point square root |
| | | | | | |
| 82 | `0x513391` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000052, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x513397` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x5133a1` | **CBRANCH** | `` | `(ram, 0x5133a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5133a3` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 86 | `0x5133a3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5133a6` | **BRANCH** | `` | `(ram, 0x5133ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5133a8` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x5133a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5133ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x5133ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5133ad` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x5133ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5133b0` | **CBRANCH** | `` | `(ram, 0x5133b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5133b2` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x5133b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5133b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5133b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5133b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5133b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5133b8` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 102 | `0x5133b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5133bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x5133bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 105 | `0x5133bd` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x5133d3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 107 | `0x5133d3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5133d3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5133e2` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5133e6` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x5133e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5133e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5133e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x5133ef` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000e6, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x5133f3` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000012e, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x5133fd` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x5133ff` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x513405` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000112, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x51340f` | **CBRANCH** | `` | `(ram, 0x513416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x513411` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 121 | `0x513411` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x513414` | **BRANCH** | `` | `(ram, 0x513419, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x513416` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x513416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x513419` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x513425` | **FLOAT_SUB** | `(unique, 0x10000142, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000116, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x51342b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 128 | `0x51342b` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000142, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x513433` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x513433` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000142, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 131 | `0x513433` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x51343a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x51343a` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000142, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 134 | `0x51343a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x51343d` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x51343d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x51343d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x513440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x513442` | **CBRANCH** | `` | `(ram, 0x513449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x513444` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 141 | `0x513444` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x513447` | **BRANCH** | `` | `(ram, 0x51344c, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x513449` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x513449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x51344c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x513450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x513450` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000116, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x513456` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x513456` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x10000116, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 150 | `0x513456` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x51345d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x51345d` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000116, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x51345d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x51346c` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100001aa, 4), (unique, 0x1000019a, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x513478` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001be, 4)` | Store value to memory address |
| 156 | `0x513478` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x513478` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x51347a` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001ce, 4), (unique, 0x1000018e, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x51348a` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x100001f6, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x51348c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 161 | `0x51348c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51348c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51348c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x513499` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 165 | `0x513499` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x513499` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x513499` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5134a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 169 | `0x5134a0` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0x1000006a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x5134a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5134a6` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x1000006a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x5134a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5134ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5134ad` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000006a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x5134ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x5134b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x5134b9` | **FLOAT_SUB** | `(unique, 0x10000216, 4)` | `(unique, 0xa900, 4), (unique, 0x10000202, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x5134c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x5134c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5134c7` | **FLOAT_SUB** | `(unique, 0x1000023e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000226, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x5134d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5134d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5134d8` | **FLOAT_SUB** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000024e, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x5134de` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000216, 4)` | Store value to memory address |
| 185 | `0x5134de` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5134de` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x5134ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 188 | `0x5134ec` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5134ec` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5134ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x5134ef` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x1000006a, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x5134f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 193 | `0x5134f9` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5134f9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5134f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5134fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x5134fc` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 198 | `0x5134fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5134ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 200 | `0x5134ff` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5134ff` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5134ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x513505` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x513505` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 205 | `0x513505` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |