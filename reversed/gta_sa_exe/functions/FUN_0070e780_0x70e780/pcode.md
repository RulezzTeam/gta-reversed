# P-code Listing: `FUN_0070e780`

> **Function:** `FUN_0070e780` | **Entry:** `0x70e780` | **Total ops:** 531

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
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 | undefined1 | — |
| float | float | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e780` | **COPY** | `(unique, 0x10000399, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70e783` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 2 | `0x70e78c` | **CALLOTHER** | `(unique, 0x100003a1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x70e78c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x70e78e` | **COPY** | `(ram, 0xc6a15c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70e796` | **CALLOTHER** | `(unique, 0x100003ab, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x70e796` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x70e79a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 8 | `0x70e79c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x70e79e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 10 | `0x70e7a2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 11 | `0x70e7a2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x70e7a6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 13 | `0x70e7a6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 14 | `0x70e7aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 15 | `0x70e7b0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x70e7b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 17 | `0x70e7b6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 18 | `0x70e7b6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x70e7ba` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 20 | `0x70e7ba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x70e7be` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 22 | `0x70e7c4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 23 | `0x70e7c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 24 | `0x70e7ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 25 | `0x70e7ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x70e7ce` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 27 | `0x70e7ce` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 28 | `0x70e7d2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x70e7d6` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x70e7d8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 31 | `0x70e7dc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x70e7de` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 33 | `0x70e7de` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x70e7e2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 35 | `0x70e7ea` | **FLOAT_MULT** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x70e7ee` | **FLOAT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x70e7fa` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x70e7fe` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x70e806` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 40 | `0x70e806` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x70e80a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 42 | `0x70e80a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 43 | `0x70e80e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 44 | `0x70e816` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x70e81a` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x70e826` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x70e831` | **CBRANCH** | `` | `(ram, 0x70e86a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x70e837` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 49 | `0x70e842` | **CBRANCH** | `` | `(ram, 0x70e86a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x70e848` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x70e853` | **CBRANCH** | `` | `(ram, 0x70e86a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x70e859` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x70e864` | **CBRANCH** | `` | `(ram, 0x70eaa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x70e86e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000015, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x70e879` | **CBRANCH** | `` | `(ram, 0x70e8b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x70e87f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000029, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x70e88a` | **CBRANCH** | `` | `(ram, 0x70e8b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x70e890` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x70e89b` | **CBRANCH** | `` | `(ram, 0x70e8b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x70e8a1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000003d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x70e8ac` | **CBRANCH** | `` | `(ram, 0x70eaa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x70e8b2` | **INT2FLOAT** | `(unique, 0x100001a6, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 63 | `0x70e8c6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001a6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x70e8c9` | **CBRANCH** | `` | `(ram, 0x70e8fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x70e8d5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001a6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 66 | `0x70e8d8` | **CBRANCH** | `` | `(ram, 0x70e8fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x70e8e4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001a6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x70e8e7` | **CBRANCH** | `` | `(ram, 0x70e8fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x70e8f3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001a6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 70 | `0x70e8f6` | **CBRANCH** | `` | `(ram, 0x70eaa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x70e8fc` | **INT2FLOAT** | `(unique, 0x100001ab, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 72 | `0x70e910` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000015, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x70e913` | **CBRANCH** | `` | `(ram, 0x70e946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x70e91f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x70e922` | **CBRANCH** | `` | `(ram, 0x70e946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x70e92e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 77 | `0x70e931` | **CBRANCH** | `` | `(ram, 0x70e946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x70e93d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (unique, 0x100001ab, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x70e940` | **CBRANCH** | `` | `(ram, 0x70eaa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x70e950` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(ram, 0xc4b8d4, 4), (ram, 0xc4b8d8, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x70e95f` | **FLOAT_SUB** | `(unique, 0x100001e4, 4)` | `(stack, 0xc, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x70e96c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x70e976` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x70e976` | **INT_MULT** | `(unique, 0x10000285, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 85 | `0x70e976` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000285, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x70e97b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 87 | `0x70e97b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70e97b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70e97b` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70e97b` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70e97b` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70e97b` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70e97b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x70e981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 95 | `0x70e981` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70e981` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70e981` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70e981` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70e981` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70e981` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70e981` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70e981` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x70e981` | **INT_MULT** | `(unique, 0x1000028d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 104 | `0x70e981` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4), (unique, 0x1000028d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x70e988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 106 | `0x70e988` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70e988` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70e988` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70e988` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70e988` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70e988` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70e988` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70e988` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0xc5f990, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x70e988` | **INT_MULT** | `(unique, 0x10000295, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 115 | `0x70e988` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000295, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x70e98f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 117 | `0x70e98f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70e98f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70e98f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70e98f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70e98f` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70e98f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70e98f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70e98f` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(const, 0x0, 4), (const, 0xc5f9ac, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x70e98f` | **INT_MULT** | `(unique, 0x1000029d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 126 | `0x70e98f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000029d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x70e996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 128 | `0x70e996` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70e996` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70e996` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70e996` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70e996` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70e996` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70e996` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70e996` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x70e996` | **INT_MULT** | `(unique, 0x100002a5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 137 | `0x70e996` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (unique, 0x100002a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x70e99d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 139 | `0x70e99d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70e99d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70e99d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70e99d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70e99d` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70e99d` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70e99d` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70e99d` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x70e99d` | **INT_MULT** | `(unique, 0x100002ad, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 148 | `0x70e99d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4), (unique, 0x100002ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x70e9a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 150 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70e9a4` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70e9a4` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0xc5f994, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x70e9a4` | **INT_MULT** | `(unique, 0x100002b5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 159 | `0x70e9a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4), (unique, 0x100002b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x70e9a7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x70e9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 162 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70e9ac` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70e9ac` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(const, 0x0, 4), (const, 0xc5f9b0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x70e9ac` | **INT_MULT** | `(unique, 0x100002bd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 171 | `0x70e9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4), (unique, 0x100002bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x70e9af` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 173 | `0x70e9b4` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001b4, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x70e9b7` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x70e9bc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x70e9bf` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 177 | `0x70e9c2` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x70e9ce` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x70e9d4` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 180 | `0x70e9d9` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 181 | `0x70e9df` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001d4, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x70e9e3` | **INT_RIGHT** | `(unique, 0x100001f9, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 183 | `0x70e9eb` | **FLOAT_DIV** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001cc, 4)` | Floating-point division |
| | | | | | |
| 184 | `0x70e9f6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100003b5, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 185 | `0x70e9f6` | **CAST** | `(unique, 0x100003b5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x70e9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 187 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70e9f9` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70e9f9` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x70e9f9` | **INT_MULT** | `(unique, 0x100002c5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 196 | `0x70e9f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (unique, 0x100002c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x70e9fc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000395, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 198 | `0x70e9fc` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000017a, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x70e9fc` | **PIECE** | `(unique, 0x1000017a, 2)` | `(stack, 0x30, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 200 | `0x70e9fc` | **INT_RIGHT** | `(unique, 0x10000395, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 201 | `0x70e9fe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 202 | `0x70ea01` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001f9, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x70ea06` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 204 | `0x70ea09` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 205 | `0x70ea0b` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 206 | `0x70ea10` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 207 | `0x70ea12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 208 | `0x70ea12` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70ea12` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70ea12` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x70ea12` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x70ea12` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x70ea12` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x70ea12` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70ea12` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x70ea12` | **INT_MULT** | `(unique, 0x100002cd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 217 | `0x70ea12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4), (unique, 0x100002cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x70ea15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 219 | `0x70ea15` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70ea15` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70ea15` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70ea15` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70ea15` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70ea15` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70ea15` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70ea15` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x70ea15` | **INT_MULT** | `(unique, 0x100002d5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 228 | `0x70ea15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4), (unique, 0x100002d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x70ea18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 230 | `0x70ea18` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70ea18` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70ea18` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70ea18` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70ea18` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70ea18` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70ea18` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70ea18` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0xc5f9a0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x70ea18` | **INT_MULT** | `(unique, 0x100002dd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 239 | `0x70ea18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4), (unique, 0x100002dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x70ea1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 241 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70ea1b` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70ea1b` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(const, 0x0, 4), (const, 0xc5f9bc, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x70ea1b` | **INT_MULT** | `(unique, 0x100002e5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 250 | `0x70ea1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4), (unique, 0x100002e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x70ea20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 252 | `0x70ea20` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70ea20` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70ea20` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70ea20` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70ea20` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70ea20` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70ea20` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70ea20` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x70ea20` | **INT_MULT** | `(unique, 0x100002ed, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 261 | `0x70ea20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4), (unique, 0x100002ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x70ea23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 263 | `0x70ea23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70ea23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70ea23` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70ea23` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70ea23` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x70ea23` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70ea23` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70ea23` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0xc5f99c, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x70ea23` | **INT_MULT** | `(unique, 0x100002f5, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 272 | `0x70ea23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4), (unique, 0x100002f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x70ea26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 274 | `0x70ea26` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70ea26` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x70ea26` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x70ea26` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x70ea26` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x70ea26` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x70ea26` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70ea26` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(const, 0x0, 4), (const, 0xc5f9b8, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x70ea26` | **INT_MULT** | `(unique, 0x100002fd, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 283 | `0x70ea26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4), (unique, 0x100002fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x70ea2e` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (ram, 0xc4b8d8, 4)` | Floating-point addition |
| | | | | | |
| 285 | `0x70ea34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 286 | `0x70ea34` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70ea34` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70ea34` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70ea34` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x70ea34` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x70ea34` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70ea34` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70ea34` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x70ea34` | **INT_MULT** | `(unique, 0x10000305, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 295 | `0x70ea34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000305, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x70ea37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 297 | `0x70ea37` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70ea37` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70ea37` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70ea37` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70ea37` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70ea37` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70ea37` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70ea37` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x70ea37` | **INT_MULT** | `(unique, 0x1000030d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 306 | `0x70ea37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000030d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x70ea3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 308 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70ea3a` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70ea3a` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0xc5f998, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x70ea3a` | **INT_MULT** | `(unique, 0x10000315, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 317 | `0x70ea3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000315, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x70ea3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 319 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70ea3d` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70ea3d` | **PTRSUB** | `(unique, 0x10000271, 4)` | `(const, 0x0, 4), (const, 0xc5f9b4, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x70ea3d` | **INT_MULT** | `(unique, 0x1000031d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 328 | `0x70ea3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4), (unique, 0x1000031d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x70ea40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x70ea40` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70ea40` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x70ea40` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70ea40` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70ea40` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70ea40` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70ea40` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70ea40` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x70ea40` | **INT_MULT** | `(unique, 0x10000325, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 339 | `0x70ea40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000325, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x70ea43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x70ea43` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70ea43` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x70ea43` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x70ea43` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70ea43` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70ea43` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70ea43` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70ea43` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x70ea43` | **INT_MULT** | `(unique, 0x1000032d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 350 | `0x70ea43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4), (unique, 0x1000032d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x70ea46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 352 | `0x70ea46` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70ea46` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70ea46` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70ea46` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70ea46` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70ea46` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70ea46` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70ea46` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x70ea46` | **INT_MULT** | `(unique, 0x10000335, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 361 | `0x70ea46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000335, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x70ea49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 363 | `0x70ea49` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70ea49` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70ea49` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70ea49` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70ea49` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70ea49` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70ea49` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70ea49` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x70ea49` | **INT_MULT** | `(unique, 0x1000033d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 372 | `0x70ea49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000033d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x70ea4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 374 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x70ea4c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70ea4c` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0xc5f9a4, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x70ea4c` | **INT_MULT** | `(unique, 0x10000345, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 383 | `0x70ea4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000345, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x70ea4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 385 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70ea4f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70ea4f` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0xc5f9a8, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x70ea4f` | **INT_MULT** | `(unique, 0x1000034d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 394 | `0x70ea4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4), (unique, 0x1000034d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x70ea52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 396 | `0x70ea52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70ea52` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70ea52` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x70ea52` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x70ea52` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x70ea52` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70ea52` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70ea52` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(const, 0x0, 4), (const, 0xc5f9c0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x70ea52` | **INT_MULT** | `(unique, 0x10000355, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 405 | `0x70ea52` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000355, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x70ea55` | **INT_MULT** | `(unique, 0x1000017c, 2)` | `(unique, 0x100001f5, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 407 | `0x70ea5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 408 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70ea5c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70ea5c` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(const, 0x0, 4), (const, 0xc5f9c4, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x70ea5c` | **INT_MULT** | `(unique, 0x1000035d, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 417 | `0x70ea5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4), (unique, 0x1000035d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x70ea62` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x70ea62` | **INT_MULT** | `(unique, 0x10000365, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 420 | `0x70ea62` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000365, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x70ea69` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x1000017c, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 422 | `0x70ea6c` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc6a158, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 423 | `0x70ea6d` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000017c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 424 | `0x70ea70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 425 | `0x70ea70` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x70ea70` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x70ea70` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x70ea70` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x70ea70` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x70ea70` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x70ea70` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x70ea70` | **SUBPIECE** | `(unique, 0x100001f5, 2)` | `(ram, 0xc6a158, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 433 | `0x70ea70` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x70ea70` | **INT_MULT** | `(unique, 0x1000036d, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 435 | `0x70ea70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000036d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x70ea75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 437 | `0x70ea75` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x70ea75` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x70ea75` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x70ea75` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x70ea75` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x70ea75` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70ea75` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x70ea75` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 445 | `0x70ea75` | **INT_MULT** | `(unique, 0x10000375, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 446 | `0x70ea75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000375, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x70ea79` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000017c, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 448 | `0x70ea89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 449 | `0x70ea89` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x70ea89` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x70ea89` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x70ea89` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x70ea89` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x70ea89` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x70ea89` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(unique, 0x1000039d, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x70ea89` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x70ea89` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x70ea8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 459 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70ea8c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70ea8c` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x70ea8c` | **INT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000399, 4), (const, 0x6, 4)` | Integer multiplication |
| 469 | `0x70ea8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4), (unique, 0x1000037d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x70ea90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 471 | `0x70ea90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x70ea90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x70ea90` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x70ea90` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x70ea90` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x70ea90` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x70ea90` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x70ea90` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x70ea90` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x70ea90` | **INT_MULT** | `(unique, 0x10000385, 4)` | `(unique, 0x10000399, 4), (const, 0x6, 4)` | Integer multiplication |
| 481 | `0x70ea90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000385, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x70ea94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 483 | `0x70ea94` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x70ea94` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x70ea94` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70ea94` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70ea94` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70ea94` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70ea94` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70ea94` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70ea94` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x70ea94` | **INT_MULT** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000399, 4), (const, 0x6, 4)` | Integer multiplication |
| 493 | `0x70ea94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4), (unique, 0x1000038d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x70ea99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 495 | `0x70ea99` | **CBRANCH** | `` | `(ram, 0x70eaa4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x70ea9f` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 497 | `0x70ea9f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 498 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70ea9f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 500 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70ea9f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 502 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70ea9f` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 504 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x70ea9f` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 506 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x70ea9f` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 508 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x70ea9f` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 510 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x70ea9f` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 512 | `0x70ea9f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x70ea9f` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (ram, 0xc4b8d4, 4), (ram, 0xc4b8d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (ram, 0xc4b8d8, 4), (ram, 0xc4b8d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (ram, 0xc6a158, 4), (ram, 0xc6a158, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x70eaa4` | **MULTIEQUAL** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (ram, 0xc6a15c, 4), (ram, 0xc6a15c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x70eaa8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 523 | `0x70eaa8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 524 | `0x70eaa8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 525 | `0x70eaa8` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 526 | `0x70eaa8` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 527 | `0x70eaa8` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 528 | `0x70eaa8` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 529 | `0x70eaa8` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 530 | `0x70eaa8` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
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