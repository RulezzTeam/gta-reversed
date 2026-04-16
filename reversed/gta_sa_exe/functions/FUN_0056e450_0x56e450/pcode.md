# P-code Listing: `FUN_0056e450`

> **Function:** `FUN_0056e450` | **Entry:** `0x56e450` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x56e45c` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x56e45c` | **INT_MULT** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 3 | `0x56e45c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x56e462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x56e464` | **CBRANCH** | `` | `(ram, 0x56e47c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x56e466` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x56e466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x56e466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x56e469` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x56e46b` | **CBRANCH** | `` | `(ram, 0x56e478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x56e46d` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x56e46d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x56e46d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 14 | `0x56e46d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x56e470` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 16 | `0x56e472` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x56e472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x56e472` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 19 | `0x56e472` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x56e475` | **CALLOTHER** | `(unique, 0x100000bd, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x56e475` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 22 | `0x56e475` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x56e477` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 24 | `0x56e477` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x56e478` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x56e478` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x56e478` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x56e478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56e47b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 30 | `0x56e47b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x56e47c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x56e47c` | **CAST** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x56e488` | **CBRANCH** | `` | `(ram, 0x56e48d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 34 | `0x56e488` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x56e48a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x56e48d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x56e493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x56e493` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x56e493` | **INT_MULT** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 40 | `0x56e493` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000045, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x56e499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x56e49b` | **CBRANCH** | `` | `(ram, 0x56e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x56e49d` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 44 | `0x56e49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x56e49d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 46 | `0x56e49d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x56e49d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x56e4a7` | **CBRANCH** | `` | `(ram, 0x56e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x56e4a9` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 50 | `0x56e4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x56e4a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x56e4af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x56e4b1` | **CBRANCH** | `` | `(ram, 0x56e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x56e4b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 55 | `0x56e4b3` | **CAST** | `(unique, 0x10000087, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x56e4b7` | **CBRANCH** | `` | `(ram, 0x56e4bc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x56e4b9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x56e4bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x56e4c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x56e4c2` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x56e4c2` | **INT_MULT** | `(unique, 0x1000004d, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 62 | `0x56e4c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (unique, 0x1000004d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x56e4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x56e4ca` | **CBRANCH** | `` | `(ram, 0x56e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x56e4cc` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 66 | `0x56e4cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x56e4cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x56e4d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x56e4d2` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x56e4d5` | **CBRANCH** | `` | `(ram, 0x56e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x56e4d7` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 72 | `0x56e4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x56e4d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x56e4dd` | **BRANCH** | `` | `(ram, 0x56e4e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x56e4df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x56e4e1` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x56e4e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x56e4e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x56e4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x56e4e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x56e4e6` | **CBRANCH** | `` | `(ram, 0x56e4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x56e4e8` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x56e4e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x56e4e8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 85 | `0x56e4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x56e4ec` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 87 | `0x56e4ef` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x56e4ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x56e4ef` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 90 | `0x56e4ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x56e4f2` | **CALLOTHER** | `(unique, 0x100000a3, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 92 | `0x56e4f2` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 93 | `0x56e4f2` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x56e4f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 95 | `0x56e4f4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x56e4f5` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x56e4f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x56e4f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 99 | `0x56e4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x56e4fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 101 | `0x56e4fa` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x56e4fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x56e4fb` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x56e4fb` | **INT_MULT** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 105 | `0x56e4fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000055, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x56e501` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x56e501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x56e501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x56e504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x56e506` | **CBRANCH** | `` | `(ram, 0x56e515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x56e508` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 112 | `0x56e508` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x56e508` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 114 | `0x56e508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x56e50c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 116 | `0x56e50f` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x56e50f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x56e50f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 119 | `0x56e50f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x56e512` | **CALLOTHER** | `(unique, 0x1000007d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 121 | `0x56e512` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 122 | `0x56e512` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000007d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x56e514` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 124 | `0x56e514` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x56e515` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 126 | `0x56e515` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x56e515` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 128 | `0x56e515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x56e51a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 130 | `0x56e51a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |