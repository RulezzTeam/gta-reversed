# P-code Listing: `FUN_0070eab0`

> **Function:** `FUN_0070eab0` | **Entry:** `0x70eab0` | **Total ops:** 536

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| float10 | float10 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70eab0` | **COPY** | `(unique, 0x10000369, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70eab3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 2 | `0x70eabc` | **CALLOTHER** | `(unique, 0x10000371, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x70eabc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000371, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x70eabe` | **COPY** | `(ram, 0xc6a15c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70eac6` | **CALLOTHER** | `(unique, 0x1000037b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x70eac6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000037b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x70eac8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 8 | `0x70eacc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x70eace` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x70ead2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x70ead6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 12 | `0x70ead6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x70eada` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x70eade` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x70eae0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 16 | `0x70eae4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 17 | `0x70eae8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 18 | `0x70eaea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 19 | `0x70eaf0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 20 | `0x70eaf4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x70eaf6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 22 | `0x70eaf6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 23 | `0x70eafa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 24 | `0x70eafe` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 25 | `0x70eafe` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 26 | `0x70eb02` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 27 | `0x70eb02` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x70eb06` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x70eb0a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 30 | `0x70eb0a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x70eb0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x70eb16` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x70eb1e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 34 | `0x70eb1e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x70eb22` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000011, 4)` | P-code operation |
| | | | | | |
| 36 | `0x70eb26` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 37 | `0x70eb28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 38 | `0x70eb2c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 39 | `0x70eb30` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 40 | `0x70eb32` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 41 | `0x70eb32` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 42 | `0x70eb36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 43 | `0x70eb3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 44 | `0x70eb3e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 45 | `0x70eb3e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 46 | `0x70eb42` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x70eb44` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x70eb48` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000011, 4)` | P-code operation |
| | | | | | |
| 49 | `0x70eb4c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x70eb4e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 51 | `0x70eb58` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x70eb63` | **CBRANCH** | `` | `(ram, 0x70eb9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x70eb69` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x70eb74` | **CBRANCH** | `` | `(ram, 0x70eb9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x70eb7a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x70eb85` | **CBRANCH** | `` | `(ram, 0x70eb9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x70eb8b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x70eb96` | **CBRANCH** | `` | `(ram, 0x70edd6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x70eba0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x70ebab` | **CBRANCH** | `` | `(ram, 0x70ebe4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x70ebb1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 62 | `0x70ebbc` | **CBRANCH** | `` | `(ram, 0x70ebe4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x70ebc2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x70ebcd` | **CBRANCH** | `` | `(ram, 0x70ebe4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x70ebd3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 66 | `0x70ebde` | **CBRANCH** | `` | `(ram, 0x70edd6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x70ebe4` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 68 | `0x70ebf8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000176, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x70ebfb` | **CBRANCH** | `` | `(ram, 0x70ec2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x70ec07` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000176, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x70ec0a` | **CBRANCH** | `` | `(ram, 0x70ec2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x70ec16` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000176, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x70ec19` | **CBRANCH** | `` | `(ram, 0x70ec2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x70ec25` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000176, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x70ec28` | **CBRANCH** | `` | `(ram, 0x70edd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x70ec2e` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 77 | `0x70ec42` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000017b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x70ec45` | **CBRANCH** | `` | `(ram, 0x70ec78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x70ec51` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000017b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 80 | `0x70ec54` | **CBRANCH** | `` | `(ram, 0x70ec78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x70ec60` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000017b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 82 | `0x70ec63` | **CBRANCH** | `` | `(ram, 0x70ec78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x70ec6f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000017b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 84 | `0x70ec72` | **CBRANCH** | `` | `(ram, 0x70edd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x70ec82` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(ram, 0xc4b8d4, 4), (ram, 0xc4b8d8, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x70ec91` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(stack, 0xc, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x70ec9e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x70eca8` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x70eca8` | **INT_MULT** | `(unique, 0x10000255, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 90 | `0x70eca8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001e5, 4), (unique, 0x10000255, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x70ecad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 92 | `0x70ecad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70ecad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70ecad` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70ecad` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70ecad` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70ecad` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70ecad` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x70ecb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 100 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70ecb3` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70ecb3` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x70ecb3` | **INT_MULT** | `(unique, 0x1000025d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 109 | `0x70ecb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4), (unique, 0x1000025d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x70ecba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 111 | `0x70ecba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70ecba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70ecba` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70ecba` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70ecba` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70ecba` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70ecba` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70ecba` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0xc5f990, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x70ecba` | **INT_MULT** | `(unique, 0x10000265, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 120 | `0x70ecba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000265, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x70ecc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 122 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70ecc1` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70ecc1` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(const, 0x0, 4), (const, 0xc5f9ac, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x70ecc1` | **INT_MULT** | `(unique, 0x1000026d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 131 | `0x70ecc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000026d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x70ecc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 133 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70ecc8` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70ecc8` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x70ecc8` | **INT_MULT** | `(unique, 0x10000275, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 142 | `0x70ecc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4), (unique, 0x10000275, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x70eccf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 144 | `0x70eccf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70eccf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70eccf` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70eccf` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70eccf` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70eccf` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70eccf` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70eccf` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x70eccf` | **INT_MULT** | `(unique, 0x1000027d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 153 | `0x70eccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4), (unique, 0x1000027d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x70ecd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 155 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70ecd6` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70ecd6` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(const, 0x0, 4), (const, 0xc5f994, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x70ecd6` | **INT_MULT** | `(unique, 0x10000285, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 164 | `0x70ecd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000285, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x70ecd9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x70ecde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 167 | `0x70ecde` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70ecde` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70ecde` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70ecde` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70ecde` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x70ecde` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70ecde` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70ecde` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(const, 0x0, 4), (const, 0xc5f9b0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x70ecde` | **INT_MULT** | `(unique, 0x1000028d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 176 | `0x70ecde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000028d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x70ece1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x70ece6` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000184, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x70ece9` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 180 | `0x70ecee` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 181 | `0x70ecf1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x70ecf4` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x70ed00` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x70ed06` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 185 | `0x70ed0b` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 186 | `0x70ed11` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001a4, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x70ed15` | **INT_RIGHT** | `(unique, 0x100001c9, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 188 | `0x70ed1d` | **FLOAT_DIV** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (unique, 0x1000019c, 4)` | Floating-point division |
| | | | | | |
| 189 | `0x70ed28` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000385, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 190 | `0x70ed28` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x70ed2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 192 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70ed2b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70ed2b` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x70ed2b` | **INT_MULT** | `(unique, 0x10000295, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 201 | `0x70ed2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4), (unique, 0x10000295, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x70ed2e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000365, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 203 | `0x70ed2e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000014a, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x70ed2e` | **PIECE** | `(unique, 0x1000014a, 2)` | `(stack, 0x30, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 205 | `0x70ed2e` | **INT_RIGHT** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 206 | `0x70ed30` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x70ed33` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001c9, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x70ed38` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 209 | `0x70ed3b` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 210 | `0x70ed3d` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 211 | `0x70ed42` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 212 | `0x70ed44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 213 | `0x70ed44` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x70ed44` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70ed44` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x70ed44` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x70ed44` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x70ed44` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70ed44` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70ed44` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x70ed44` | **INT_MULT** | `(unique, 0x1000029d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 222 | `0x70ed44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4), (unique, 0x1000029d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x70ed47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 224 | `0x70ed47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70ed47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70ed47` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70ed47` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70ed47` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70ed47` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70ed47` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70ed47` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x70ed47` | **INT_MULT** | `(unique, 0x100002a5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 233 | `0x70ed47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4), (unique, 0x100002a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x70ed4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 235 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70ed4a` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70ed4a` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0xc5f9a0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x70ed4a` | **INT_MULT** | `(unique, 0x100002ad, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 244 | `0x70ed4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4), (unique, 0x100002ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x70ed4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 246 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70ed4d` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70ed4d` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0xc5f9bc, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x70ed4d` | **INT_MULT** | `(unique, 0x100002b5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 255 | `0x70ed4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x70ed52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 257 | `0x70ed52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70ed52` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70ed52` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70ed52` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70ed52` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70ed52` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70ed52` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70ed52` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x70ed52` | **INT_MULT** | `(unique, 0x100002bd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 266 | `0x70ed52` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4), (unique, 0x100002bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x70ed55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 268 | `0x70ed55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70ed55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70ed55` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70ed55` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70ed55` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70ed55` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x70ed55` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70ed55` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0xc5f99c, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x70ed55` | **INT_MULT** | `(unique, 0x100002c5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 277 | `0x70ed55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4), (unique, 0x100002c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x70ed58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 279 | `0x70ed58` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x70ed58` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70ed58` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x70ed58` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70ed58` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x70ed58` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70ed58` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70ed58` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0xc5f9b8, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x70ed58` | **INT_MULT** | `(unique, 0x100002cd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 288 | `0x70ed58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4), (unique, 0x100002cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x70ed60` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (ram, 0xc4b8d8, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x70ed66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 291 | `0x70ed66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70ed66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70ed66` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x70ed66` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70ed66` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70ed66` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70ed66` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70ed66` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x70ed66` | **INT_MULT** | `(unique, 0x100002d5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 300 | `0x70ed66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100002d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x70ed69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 302 | `0x70ed69` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70ed69` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70ed69` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70ed69` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70ed69` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70ed69` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x70ed69` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70ed69` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x70ed69` | **INT_MULT** | `(unique, 0x100002dd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 311 | `0x70ed69` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4), (unique, 0x100002dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x70ed6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 313 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70ed6c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70ed6c` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0xc5f998, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x70ed6c` | **INT_MULT** | `(unique, 0x100002e5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 322 | `0x70ed6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4), (unique, 0x100002e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x70ed6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 324 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70ed6f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70ed6f` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0xc5f9b4, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x70ed6f` | **INT_MULT** | `(unique, 0x100002ed, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 333 | `0x70ed6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4), (unique, 0x100002ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x70ed72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 335 | `0x70ed72` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70ed72` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70ed72` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70ed72` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70ed72` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70ed72` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70ed72` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70ed72` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x70ed72` | **INT_MULT** | `(unique, 0x100002f5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 344 | `0x70ed72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100002f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x70ed75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x70ed75` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70ed75` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70ed75` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x70ed75` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x70ed75` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x70ed75` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x70ed75` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70ed75` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x70ed75` | **INT_MULT** | `(unique, 0x100002fd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 355 | `0x70ed75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100002fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x70ed78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x70ed78` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70ed78` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70ed78` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x70ed78` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x70ed78` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70ed78` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70ed78` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70ed78` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x70ed78` | **INT_MULT** | `(unique, 0x10000305, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 366 | `0x70ed78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000305, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x70ed7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 368 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x70ed7b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70ed7b` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x70ed7b` | **INT_MULT** | `(unique, 0x1000030d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 377 | `0x70ed7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000030d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x70ed7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 379 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x70ed7e` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70ed7e` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xc5f9a4, 4)` | Pointer subtraction or struct field offset access |
| 387 | `0x70ed7e` | **INT_MULT** | `(unique, 0x10000315, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 388 | `0x70ed7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000315, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x70ed81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 390 | `0x70ed81` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70ed81` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70ed81` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x70ed81` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70ed81` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x70ed81` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70ed81` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70ed81` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0xc5f9a8, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x70ed81` | **INT_MULT** | `(unique, 0x1000031d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 399 | `0x70ed81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4), (unique, 0x1000031d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x70ed84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 401 | `0x70ed84` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70ed84` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70ed84` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x70ed84` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x70ed84` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x70ed84` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x70ed84` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x70ed84` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0xc5f9c0, 4)` | Pointer subtraction or struct field offset access |
| 409 | `0x70ed84` | **INT_MULT** | `(unique, 0x10000325, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 410 | `0x70ed84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000325, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x70ed87` | **INT_MULT** | `(unique, 0x1000014c, 2)` | `(unique, 0x100001c5, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 412 | `0x70ed8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x70ed8e` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70ed8e` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0xc5f9c4, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x70ed8e` | **INT_MULT** | `(unique, 0x1000032d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 422 | `0x70ed8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4), (unique, 0x1000032d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x70ed94` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x70ed94` | **INT_MULT** | `(unique, 0x10000335, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 425 | `0x70ed94` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000335, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x70ed9b` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x1000014c, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 427 | `0x70ed9e` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc6a158, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 428 | `0x70ed9f` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000014c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 429 | `0x70eda2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 430 | `0x70eda2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x70eda2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x70eda2` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x70eda2` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x70eda2` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x70eda2` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x70eda2` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x70eda2` | **SUBPIECE** | `(unique, 0x100001c5, 2)` | `(ram, 0xc6a158, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 438 | `0x70eda2` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x70eda2` | **INT_MULT** | `(unique, 0x1000033d, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 440 | `0x70eda2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4), (unique, 0x1000033d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x70eda7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 442 | `0x70eda7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70eda7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x70eda7` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x70eda7` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x70eda7` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70eda7` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x70eda7` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x70eda7` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x70eda7` | **INT_MULT** | `(unique, 0x10000345, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 451 | `0x70eda7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4), (unique, 0x10000345, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x70edab` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000014c, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 453 | `0x70edbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 454 | `0x70edbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x70edbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x70edbb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x70edbb` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x70edbb` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x70edbb` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x70edbb` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(unique, 0x1000036d, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x70edbb` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x70edbb` | **COPY** | `(unique, 0x1000036d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x70edbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 464 | `0x70edbe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70edbe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70edbe` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70edbe` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x70edbe` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x70edbe` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x70edbe` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x70edbe` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x70edbe` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x70edbe` | **INT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000369, 4), (const, 0x6, 4)` | Integer multiplication |
| 474 | `0x70edbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4), (unique, 0x1000034d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x70edc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 476 | `0x70edc2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x70edc2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x70edc2` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x70edc2` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x70edc2` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x70edc2` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x70edc2` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x70edc2` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x70edc2` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x70edc2` | **INT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x10000369, 4), (const, 0x6, 4)` | Integer multiplication |
| 486 | `0x70edc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4), (unique, 0x10000355, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x70edc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 488 | `0x70edc6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70edc6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70edc6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70edc6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70edc6` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70edc6` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70edc6` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70edc6` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70edc6` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x70edc6` | **INT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000369, 4), (const, 0x6, 4)` | Integer multiplication |
| 498 | `0x70edc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4), (unique, 0x1000035d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x70edcb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 500 | `0x70edcb` | **CBRANCH** | `` | `(ram, 0x70edd6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x70edd1` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 502 | `0x70edd1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 503 | `0x70edd1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x70edd1` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 505 | `0x70edd1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x70edd1` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 507 | `0x70edd1` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x70edd1` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 509 | `0x70edd1` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x70edd1` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 511 | `0x70edd1` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x70edd1` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 513 | `0x70edd1` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x70edd1` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 515 | `0x70edd1` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x70edd1` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 517 | `0x70edd1` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x70edd1` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (ram, 0xc4b8d4, 4), (ram, 0xc4b8d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (ram, 0xc4b8d8, 4), (ram, 0xc4b8d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (ram, 0xc6a158, 4), (ram, 0xc6a158, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x70edd6` | **MULTIEQUAL** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (ram, 0xc6a15c, 4), (ram, 0xc6a15c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x70edda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 528 | `0x70edda` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 529 | `0x70edda` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 530 | `0x70edda` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 531 | `0x70edda` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 532 | `0x70edda` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 533 | `0x70edda` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 534 | `0x70edda` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 535 | `0x70edda` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_DIV** | Floating-point division |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |