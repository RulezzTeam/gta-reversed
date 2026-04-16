# P-code Listing: `__filbuf`

> **Function:** `__filbuf` | **Entry:** `0x146b07d` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getbuf` | `0x146e530` | — | [method.md](../getbuf_0x146e530/method.md) | No |
| `__read` | `0x146ded0` | — | [method.md](../read_0x146ded0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x146b082` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146b085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x146b085` | **INT_AND** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x146b087` | **CBRANCH** | `` | `(ram, 0x146b156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146b08d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x146b08d` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x146b08f` | **CBRANCH** | `` | `(ram, 0x146b156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146b095` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x146b095` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x146b097` | **CBRANCH** | `` | `(ram, 0x146b0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x146b099` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x146b09c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x146b09c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x146b09f` | **BRANCH** | `` | `(ram, 0x146b156, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x146b0a4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x146b0a7` | **INT_AND** | `(unique, 0x10000034, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 17 | `0x146b0a7` | **INT_EQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146b0ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x146b0ab` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x146b0ae` | **CBRANCH** | `` | `(ram, 0x146b0b9, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146b0b1` | **CALL** | `` | `(ram, 0x146e530, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x146b0b7` | **BRANCH** | `` | `(ram, 0x146b0be, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x146b0b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x146b0b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x146b0bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (unique, 0x17...` | Store value to memory address |
| 26 | `0x146b0bc` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x146b0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x146b0be` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x146b0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x146b0c1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x146b0c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x146b0c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x146b0c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146ded0, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| | | | | | |
| 34 | `0x146b0cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x146b0d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x146b0d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x146b0d4` | **CBRANCH** | `` | `(ram, 0x146b145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x146b0d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x146b0d9` | **CBRANCH** | `` | `(ram, 0x146b145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x146b0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x146b0db` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x146b0de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x146b0de` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x146b0e1` | **CBRANCH** | `` | `(ram, 0x146b11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x146b0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x146b0e3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x146b0e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x146b0ea` | **CBRANCH** | `` | `(ram, 0x146b100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146b0ee` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100000e2, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x146b0ee` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x146b0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x146b0f1` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x146b0f1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008a, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x146b0f8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x146b0fb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 56 | `0x146b0fb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 57 | `0x146b0fe` | **BRANCH** | `` | `(ram, 0x146b105, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x146b100` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x425768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x146b105` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x146b105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x146b105` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146b105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x146b108` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x82, 1)` | Bitwise AND |
| | | | | | |
| 64 | `0x146b10b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x146b10f` | **CBRANCH** | `` | `(ram, 0x146b11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x146b111` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x146b117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 68 | `0x146b117` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x146b11a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x146b11a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 71 | `0x146b11a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x146b121` | **CBRANCH** | `` | `(ram, 0x146b137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x146b123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x146b123` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x146b126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x146b126` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x146b129` | **CBRANCH** | `` | `(ram, 0x146b137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x146b12b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x146b12b` | **INT_AND** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x146b12e` | **CBRANCH** | `` | `(ram, 0x146b137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x146b130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 82 | `0x146b130` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x146b137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4)` | Load value from memory address |
| 84 | `0x146b137` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x146b139` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 86 | `0x146b13a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 87 | `0x146b13a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x146b13d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 89 | `0x146b13d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x146b140` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x146b141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4), (register, 0x...` | Store value to memory address |
| 92 | `0x146b141` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x146b144` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x146b145` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x146b147` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x146b147` | **INT_2COMP** | `(unique, 0x1000007d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 97 | `0x146b149` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x146b14c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 99 | `0x146b14f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x146b14f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 101 | `0x146b14f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 102 | `0x146b14f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x146b152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x146b152` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x146b156` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x146b15a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |