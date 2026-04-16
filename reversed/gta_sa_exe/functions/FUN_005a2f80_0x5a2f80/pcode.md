# P-code Listing: `FUN_005a2f80`

> **Function:** `FUN_005a2f80` | **Entry:** `0x5a2f80` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a2f84` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x5a2f8c` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(stack, 0x10, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x5a2f90` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x5a2f96` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(stack, 0x1c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x5a2f9e` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(stack, 0xc, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5a2fa2` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x5a2fa4` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000000c, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x5a2fa6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000020, 4)` | Test whether floating-point value is NaN |
| 8 | `0x5a2fa6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 9 | `0x5a2fa6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 10 | `0x5a2fae` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5a2fb1` | **CBRANCH** | `` | `(ram, 0x5a3060, 1), (unique, 0x100001bc, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5a2fb1` | **BOOL_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bd, 1), (unique, 0x10000061, 1)` | Boolean AND |
| 13 | `0x5a2fb1` | **BOOL_NEGATE** | `(unique, 0x100001bd, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 14 | `0x5a2fbb` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(stack, 0x18, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x5a2fc3` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(stack, 0x1c, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x5a2fc7` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x100000b8, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5a2fcd` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(stack, 0x28, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x5a2fd5` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(stack, 0x18, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x5a2fd9` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5a2fdb` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x5a2fdd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Floating-point less-than |
| 22 | `0x5a2fdd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x5a2fe5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5a2fe8` | **CBRANCH** | `` | `(ram, 0x5a3060, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5a2fee` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(stack, 0x10, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x5a2ff6` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(stack, 0x24, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x5a2ffa` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x5a3000` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(stack, 0x24, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x5a3008` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(stack, 0x28, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x5a300c` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x5a300e` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000d4, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x5a3010` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x5a3010` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x5a3018` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5a301b` | **CBRANCH** | `` | `(ram, 0x5a3060, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5a3025` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(stack, 0x30, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x5a3029` | **FLOAT_NEG** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x5a302f` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(stack, 0x34, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5a3033` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000130, 4), (unique, 0x100001a4, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x5a3039` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(stack, 0x14, 4), (stack, 0x38, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5a3041` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(stack, 0x34, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5a3045` | **FLOAT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000180, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x5a304b` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(stack, 0x30, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x5a304f` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000178, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x5a3051` | **FLOAT_NEG** | `(unique, 0x10000164, 4)` | `(unique, 0x1000016c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 46 | `0x5a3053` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000164, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x5a3055` | **FLOAT_DIV** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000154, 4), (stack, 0x38, 4)` | Floating-point division |
| | | | | | |
| 48 | `0x5a3059` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x3c, 4), (unique, 0x1000015c, 4)` | Store value to memory address |
| | | | | | |
| 49 | `0x5a305b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5a305d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x5a3060` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5a3062` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |