# P-code Listing: `___mbtowc_mt`

> **Function:** `___mbtowc_mt` | **Entry:** `0x83380e` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580f4` | — | — | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| typedef LPWSTR WCHAR * | typedef LPWSTR WCHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833819` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x83381b` | **CBRANCH** | `` | `(ram, 0x833832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83381d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x833820` | **CBRANCH** | `` | `(ram, 0x833832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x833822` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x833824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x833826` | **CBRANCH** | `` | `(ram, 0x833839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x83382b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x83382d` | **CBRANCH** | `` | `(ram, 0x833832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x83382f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 10 | `0x833834` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x833834` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x833834` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 13 | `0x833834` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x833834` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x833838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x833838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x833838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x833838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x833838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x83383c` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x83383c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x83383c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x83383c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x83383f` | **CBRANCH** | `` | `(ram, 0x833854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x833844` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x833846` | **CBRANCH** | `` | `(ram, 0x83384f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x833848` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x83384c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 29 | `0x833854` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 30 | `0x833854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x833854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x833857` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x83385a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x83385a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x83385a` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 36 | `0x83385a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x83385a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 38 | `0x83385a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x83385a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x83385f` | **CBRANCH** | `` | `(ram, 0x83389d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x833861` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 42 | `0x833861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x833861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x833867` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 45 | `0x833867` | **CBRANCH** | `` | `(ram, 0x83388b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x83386c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x10000106, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x83386c` | **CBRANCH** | `` | `(ram, 0x83388b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 48 | `0x83386c` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x833870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x833873` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x83387e` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x83387e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x83387e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x833881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x17200, 4), (const, 0x9, 4)...` | Direct function call |
| 55 | `0x833881` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x833887` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x833889` | **CBRANCH** | `` | `(ram, 0x833898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x83388e` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 59 | `0x83388e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x83388e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x83388e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x833891` | **CBRANCH** | `` | `(ram, 0x8338bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x833893` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x833893` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x833893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x833896` | **CBRANCH** | `` | `(ram, 0x8338bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x833898` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x833898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x833898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x83389f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x8338a2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x8338ae` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x8338ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x8338ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x8338b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x17200, 4), (const, 0x9, 4)...` | Direct function call |
| 76 | `0x8338b1` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x8338b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x8338b9` | **CBRANCH** | `` | `(ram, 0x83384f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x8338bb` | **CALL** | `(unique, 0x1000011a, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 80 | `0x8338bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x8338c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2a, 4)` | Store value to memory address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |