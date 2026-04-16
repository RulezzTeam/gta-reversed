# P-code Listing: `FUN_006e5810`

> **Function:** `FUN_006e5810` | **Entry:** `0x6e5810` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| ushort * | ushort | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e581b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 1 | `0x6e581b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2 | `0x6e581e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x6e581e` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000167, 4), (unique, 0x6d00, 4)` | Integer addition |
| 4 | `0x6e581e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6e581e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6e581e` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e581e` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| 8 | `0x6e581e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6e5828` | **INT_RIGHT** | `(unique, 0x10000000, 2)` | `(unique, 0x17100, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x6e5835` | **BRANCHIND** | `` | `(unique, 0x10000000, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x6e583c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x6e5844` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x6e5846` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6e5846` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 15 | `0x6e5846` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e5846` | **CAST** | `(unique, 0x100001a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6e584d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x6e584d` | **INT_AND** | `(unique, 0x1000000e, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 19 | `0x6e5850` | **CBRANCH** | `` | `(ram, 0x6e59c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e5856` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6e5856` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001a4, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x6e5856` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e5856` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 24 | `0x6e5856` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4), (unique, 0x10000116, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 25 | `0x6e5856` | **CAST** | `(unique, 0x100001a4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6e5860` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x6e5860` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e5860` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 29 | `0x6e5860` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6e587a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001aa, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x6e587a` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x446d8000, 4), (unique, 0x100001a6, 4)` | Floating-point less-than |
| 32 | `0x6e587a` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 33 | `0x6e587a` | **CAST** | `(unique, 0x100001aa, 1)` | `(stack, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6e587e` | **CBRANCH** | `` | `(ram, 0x6e59c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6e5884` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 36 | `0x6e5887` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6e5887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ab, 4), (register, 0x...` | Store value to memory address |
| 38 | `0x6e5887` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e5887` | **CAST** | `(unique, 0x100001ab, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6e588f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x6e5890` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x6e5895` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x6e589a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fe, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6e589a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000191, 4)` | Load value from memory address |
| 45 | `0x6e589a` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e589a` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6e58a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000025, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x6e58a1` | **INT_AND** | `(unique, 0x10000025, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 49 | `0x6e58a4` | **CBRANCH** | `` | `(ram, 0x6e59c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6e58aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x6e58aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000195, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x6e58aa` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e58aa` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x6e58aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 55 | `0x6e58aa` | **CAST** | `(unique, 0x10000195, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6e58b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x6e58b4` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e58b4` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 59 | `0x6e58b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6e58ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019b, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x6e58ce` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x446d8000, 4), (unique, 0x10000197, 4)` | Floating-point less-than |
| 62 | `0x6e58ce` | **CAST** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 63 | `0x6e58ce` | **CAST** | `(unique, 0x1000019b, 1)` | `(stack, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6e58d2` | **CBRANCH** | `` | `(ram, 0x6e59c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6e58d8` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 66 | `0x6e58db` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6e58db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x6e58db` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e58db` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6e58e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x6e58e4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x6e58e9` | **BRANCH** | `` | `(ram, 0x6e58ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x6e58ef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 74 | `0x6e58ef` | **PTRADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x100000ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x6e58ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6e58ef` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xc215f8, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e58ef` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6e58f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x6e58f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000162, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x6e58f9` | **INT_NOTEQUAL** | `(unique, 0x10000164, 1)` | `(unique, 0x10000165, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 81 | `0x6e58f9` | **INT_AND** | `(unique, 0x10000165, 2)` | `(unique, 0x10000162, 2), (const, 0xc000, 2)` | Bitwise AND |
| | | | | | |
| 82 | `0x6e58fc` | **CBRANCH** | `` | `(ram, 0x6e59c6, 1), (unique, 0x10000164, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6e58fc` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(unique, 0x6f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6e58fc` | **MULTIEQUAL** | `(unique, 0x10000162, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x6e5915` | **INT_RIGHT** | `(unique, 0x100000b2, 2)` | `(unique, 0x10000162, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x6e5918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x6e5919` | **CBRANCH** | `` | `(ram, 0x6e596c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6e591b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b2, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6e591c` | **CBRANCH** | `` | `(ram, 0x6e59b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6e5922` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x6e5927` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x6e592c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6e592c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000182, 4)` | Load value from memory address |
| 94 | `0x6e592c` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e592c` | **CAST** | `(unique, 0x10000182, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6e5933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 97 | `0x6e5933` | **INT_AND** | `(unique, 0x10000050, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 98 | `0x6e5936` | **CBRANCH** | `` | `(ram, 0x6e59b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6e5938` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x6e5938` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000186, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x6e5938` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e5938` | **INT_MULT** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x6e5938` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4), (unique, 0x10000136, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 104 | `0x6e5938` | **CAST** | `(unique, 0x10000186, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6e5942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x6e5942` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e5942` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 108 | `0x6e5942` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000013e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6e595c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018c, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x6e595c` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x446d8000, 4), (unique, 0x10000188, 4)` | Floating-point less-than |
| 111 | `0x6e595c` | **CAST** | `(unique, 0x10000188, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 112 | `0x6e595c` | **CAST** | `(unique, 0x1000018c, 1)` | `(stack, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6e595e` | **CBRANCH** | `` | `(ram, 0x6e59b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6e5960` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 115 | `0x6e5963` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6e5963` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018d, 4), (register, 0x...` | Store value to memory address |
| 117 | `0x6e5963` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0xc2285a, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e5963` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6e596a` | **BRANCH** | `` | `(ram, 0x6e59b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x6e596c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x6e5974` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x6e5976` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6e5976` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000173, 4)` | Load value from memory address |
| 124 | `0x6e5976` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e5976` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6e597d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 127 | `0x6e597d` | **INT_AND** | `(unique, 0x1000006b, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 128 | `0x6e5980` | **CBRANCH** | `` | `(ram, 0x6e59b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6e5982` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x6e5982` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000177, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x6e5982` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e5982` | **INT_MULT** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 133 | `0x6e5982` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4), (unique, 0x10000146, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 134 | `0x6e5982` | **CAST** | `(unique, 0x10000177, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6e598c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 136 | `0x6e598c` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc22914, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e598c` | **INT_MULT** | `(unique, 0x1000014e, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 138 | `0x6e598c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000014e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6e59a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017d, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x6e59a6` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x446d8000, 4), (unique, 0x10000179, 4)` | Floating-point less-than |
| 141 | `0x6e59a6` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 142 | `0x6e59a6` | **CAST** | `(unique, 0x1000017d, 1)` | `(stack, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6e59a8` | **CBRANCH** | `` | `(ram, 0x6e59b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6e59aa` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 145 | `0x6e59ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6e59ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017e, 4), (register, 0x...` | Store value to memory address |
| 147 | `0x6e59ad` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0xc21c98, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e59ad` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6e59b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6e59b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x6e59b8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000015e, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6e59c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |