# P-code Listing: `FUN_005c2800`

> **Function:** `FUN_005c2800` | **Entry:** `0x5c2800` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c2805` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x66, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c2805` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c2809` | **CBRANCH** | `` | `(ram, 0x5c2824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c280b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5c280d` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5c280d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x5c280d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5c2814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c2816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5c2816` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c2819` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x5c2819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5c2819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c281c` | **LOAD** | `(unique, 0x100000a0, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x5c281c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5c281f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x5c281f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x5c2824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x5c2824` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5c282a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5c282a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x5c282a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5c282a` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 24 | `0x5c282a` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5c282d` | **CBRANCH** | `` | `(ram, 0x5c2847, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5c282f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5c2831` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5c2831` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7b, 4)` | Store value to memory address |
| 29 | `0x5c2831` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c2838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5c283d` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x5c283d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5c283d` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0xffffffff...` | Indirect (virtual/computed) function call |
| 34 | `0x5c283d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c2843` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5c2846` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5c2847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5c2847` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5c284a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5c284c` | **CBRANCH** | `` | `(ram, 0x5c2863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5c284e` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x5c284e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x5c284e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5c2851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5c2851` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5c2854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5c2854` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5c2857` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x5c2857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x5c2857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5c285a` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5c285a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5c285a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5c285e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 55 | `0x5c285e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 56 | `0x5c2863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x5c2863` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5c2869` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x5c2869` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5c2869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5c286c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5c286e` | **CBRANCH** | `` | `(ram, 0x5c2877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5c2871` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x5c2871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5c2871` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x5c2871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c287c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x5c287c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5c2882` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x5c2885` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 71 | `0x5c2887` | **CBRANCH** | `` | `(ram, 0x5c289a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5c2889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x5c288b` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x5c288b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x17, 4)` | Store value to memory address |
| 75 | `0x5c288b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5c2892` | **LOAD** | `(unique, 0x100000c4, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 77 | `0x5c2892` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5c2895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 79 | `0x5c2895` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 80 | `0x5c289e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x5c289e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5c28a6` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x5c28a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5c28a6` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x5c28a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5c28ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5c28ae` | **CBRANCH** | `` | `(ram, 0x5c28b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5c28b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5c28b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 90 | `0x5c28b5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5c28b5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer addition |
| 92 | `0x5c28b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 93 | `0x5c28b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5c28bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5c28bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |