_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e91d0`

> **Function:** `FUN_006e91d0` | **Entry:** `0x6e91d0` | **Total ops:** 1177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e7680` | `0x6e7680` | — | [method.md](../FUN_006e7680_0x6e7680/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_006e6ef0` | `0x6e6ef0` | — | [method.md](../FUN_006e6ef0_0x6e6ef0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| byte | byte | — |
| short | short | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e91da` | **COPY** | `(ram, 0xc1f960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e91e4` | **CALL** | `` | `(ram, 0x6e7680, 8)` | Direct function call |
| 2 | `0x6e91e4` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e91e4` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e91e4` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e91e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e91e4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6e91e9` | **INT2FLOAT** | `(unique, 0x10000043, 4)` | `(stack, 0x60, 4)` | P-code operation |
| | | | | | |
| 18 | `0x6e9205` | **FLOAT_DIV** | `(unique, 0x1000003f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000043, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x6e920d` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x6e9210` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x60, 4)` | Signed integer division |
| | | | | | |
| 21 | `0x6e9224` | **INT2FLOAT** | `(unique, 0x10000063, 4)` | `(stack, 0x64, 4)` | P-code operation |
| | | | | | |
| 22 | `0x6e922b` | **FLOAT_DIV** | `(unique, 0x1000005f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000063, 4)` | Floating-point division |
| | | | | | |
| 23 | `0x6e9245` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x6e9248` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x64, 4)` | Signed integer division |
| | | | | | |
| 25 | `0x6e9251` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6e9263` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(stack, 0x24, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x6e926a` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6e927c` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(stack, 0x34, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x6e9283` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6e9292` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(stack, 0x28, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x6e9299` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6e92a8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6e92bc` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x6e92be` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(stack, 0x38, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x6e92c6` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x60, 4)` | Signed integer division |
| 36 | `0x6e92c6` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x60, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 37 | `0x6e92c8` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x6e92d7` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(stack, 0x2c, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x6e92de` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x6e92f0` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(stack, 0x3c, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x6e92f7` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6e9309` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(stack, 0x34, 4), (stack, 0x44, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x6e931e` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x6e9325` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x64, 4)` | Signed integer division |
| | | | | | |
| 45 | `0x6e9327` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x6e9339` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(stack, 0x24, 4), (stack, 0x44, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x6e9342` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x6e935b` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6e936d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6e9370` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(stack, 0x38, 4), (stack, 0x48, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x6e9377` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6e937e` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x6e938d` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(stack, 0x28, 4), (stack, 0x48, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x6e9394` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6e93a6` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(stack, 0x3c, 4), (stack, 0x4c, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x6e93ad` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6e93bf` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(stack, 0x2c, 4), (stack, 0x4c, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x6e93c6` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6e93ce` | **CBRANCH** | `` | `(ram, 0x6e9403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6e93d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x6e93d1` | **CBRANCH** | `` | `(ram, 0x6e945f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6e93d7` | **INT2FLOAT** | `(unique, 0x100004d0, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 63 | `0x6e93de` | **FLOAT_MULT** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004d0, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6e93e4` | **FLOAT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x100004c4, 4), (ram, 0xc2117c, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x6e93ee` | **INT2FLOAT** | `(unique, 0x100004fc, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 66 | `0x6e93f5` | **FLOAT_MULT** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004fc, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6e93fb` | **FLOAT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x100004d8, 4), (ram, 0xc21178, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x6e9401` | **BRANCH** | `` | `(ram, 0x6e942d, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x6e9403` | **INT2FLOAT** | `(unique, 0x10000510, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 70 | `0x6e940a` | **FLOAT_MULT** | `(unique, 0x10000504, 4)` | `(unique, 0x10000510, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x6e9410` | **FLOAT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x10000504, 4), (ram, 0xc21184, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x6e941a` | **INT2FLOAT** | `(unique, 0x100004f4, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 73 | `0x6e9421` | **FLOAT_MULT** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004f4, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x6e9427` | **FLOAT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004ec, 4), (ram, 0xc21180, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x6e942d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004c8, 4), (unique, 0x10000508, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6e942d` | **MULTIEQUAL** | `(unique, 0x100004e0, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x6e9438` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xffffffffffffff44, 4)` | P-code operation |
| | | | | | |
| 78 | `0x6e943b` | **CALL** | `(unique, 0x10000677, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 79 | `0x6e943b` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e943b` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e943b` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e943b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e943b` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e943b` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e943b` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e943b` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e943b` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e943b` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e943b` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6e943b` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e943b` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e943b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e943b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000008f, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000013b, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000b7, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000017b, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000167, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000f3, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000127, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000153, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000a3, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000007b, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000df, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e943b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000107, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e943b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000677, 10)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6e9440` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffff44, 4)` | P-code operation |
| 116 | `0x6e9440` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x6e9444` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 118 | `0x6e944c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100004e0, 4)` | P-code operation |
| | | | | | |
| 119 | `0x6e944f` | **CALL** | `(unique, 0x10000681, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 120 | `0x6e944f` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e944f` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e944f` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e944f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e944f` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e944f` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e944f` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e944f` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e944f` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e944f` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e944f` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e944f` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e944f` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e944f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e944f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e944f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e944f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000681, 10)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6e9454` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100004e0, 4)` | P-code operation |
| 157 | `0x6e9454` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x6e945b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 159 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (ram, 0xc278e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6e945f` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000008f, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000013b, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000b7, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000017b, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000167, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000f3, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000127, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000153, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000a3, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000007b, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000df, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6e945f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000107, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x6e9466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x6e9468` | **CBRANCH** | `` | `(ram, 0x6e946f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6e946a` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 198 | `0x6e946a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6e946d` | **BRANCH** | `` | `(ram, 0x6e9474, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x6e946f` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e946f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6e9474` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x64, 4)` | Signed integer less-than (<) |
| 203 | `0x6e9474` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x6e9476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x6e947f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6e947f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x6e9482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x6e9482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x6e9493` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6e9497` | **CBRANCH** | `` | `(ram, 0x6e9934, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x6e94a5` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (stack, 0x64, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x6e94a8` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 213 | `0x6e94aa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 214 | `0x6e94ac` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6e94c0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x6e94c4` | **COPY** | `(unique, 0x10000637, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| 217 | `0x6e94c4` | **COPY** | `(unique, 0x1000063b, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 218 | `0x6e94c4` | **COPY** | `(unique, 0x1000064f, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 219 | `0x6e94c4` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x6e94c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6e94c8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000637, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6e94c8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000063b, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6e94c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000064f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (ram, 0xc278e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6e94c8` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000673, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6e94c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x6e94ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x60, 4)` | Signed integer less-than (<) |
| | | | | | |
| 267 | `0x6e94cc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x6e94d0` | **CBRANCH** | `` | `(ram, 0x6e9916, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6e94d0` | **COPY** | `(unique, 0x1000062b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x6e94d6` | **INT2FLOAT** | `(unique, 0x100001bb, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| | | | | | |
| 271 | `0x6e94da` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6e94e7` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0x60, 4)` | Integer multiplication |
| | | | | | |
| 273 | `0x6e94ee` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x6e94f9` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 275 | `0x6e9502` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 276 | `0x6e950d` | **COPY** | `(unique, 0x1000066f, 4)` | `(stack, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6e9511` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6e9511` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6e9511` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6e9511` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6e9511` | **INT2FLOAT** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 282 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (ram, 0xc278e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6e9511` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000066f, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001bf, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6e9511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x6e9519` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c7, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6e951d` | **FLOAT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x6e9524` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001cf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 329 | `0x6e952f` | **CBRANCH** | `` | `(ram, 0x6e95a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6e953c` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001bb, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x6e954f` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001c7, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x6e9556` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 333 | `0x6e955c` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffff64, 4)` | Integer addition |
| | | | | | |
| 334 | `0x6e955e` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001e3, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x6e9560` | **FLOAT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001eb, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 336 | `0x6e956f` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001bb, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x6e9577` | **FLOAT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x100001c7, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x6e957e` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000317, 4), (unique, 0x1000020f, 4)` | Floating-point addition |
| | | | | | |
| 339 | `0x6e9580` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000217, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x6e9588` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x100001c7, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x6e9593` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(unique, 0x100001bb, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x6e959a` | **FLOAT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x10000373, 4), (unique, 0x1000032b, 4)` | Floating-point addition |
| | | | | | |
| 343 | `0x6e959c` | **FLOAT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000333, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 344 | `0x6e95a3` | **BRANCH** | `` | `(ram, 0x6e960f, 1)` | Unconditional jump to target address |
| 345 | `0x6e95a3` | **COPY** | `(unique, 0x1000063f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 346 | `0x6e95a3` | **COPY** | `(unique, 0x10000647, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x6e95a5` | **INT2FLOAT** | `(unique, 0x10000383, 4)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| | | | | | |
| 348 | `0x6e95b3` | **INT2FLOAT** | `(unique, 0x10000387, 4)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| | | | | | |
| 349 | `0x6e95bb` | **FLOAT_MULT** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x6e95c6` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(unique, 0x10000383, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x6e95cd` | **FLOAT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x100003a3, 4), (unique, 0x1000038b, 4)` | Floating-point addition |
| | | | | | |
| 352 | `0x6e95cf` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x10000393, 4), (stack, 0x44, 4)` | Floating-point addition |
| | | | | | |
| 353 | `0x6e95de` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0x10000387, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x6e95e9` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0x10000383, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x6e95ed` | **FLOAT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000307, 4), (unique, 0x100002fb, 4)` | Floating-point addition |
| | | | | | |
| 356 | `0x6e95ef` | **FLOAT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002f3, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 357 | `0x6e95f7` | **FLOAT_MULT** | `(unique, 0x10000357, 4)` | `(unique, 0x10000387, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x6e95ff` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x10000383, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x6e9606` | **FLOAT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000357, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x6e9608` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000034f, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 361 | `0x6e9608` | **COPY** | `(unique, 0x10000643, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 362 | `0x6e9608` | **COPY** | `(unique, 0x1000064b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x6e960f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000063f, 4), (unique, 0x10000643, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6e960f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000647, 4), (unique, 0x1000064b, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6e960f` | **MULTIEQUAL** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000021f, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6e960f` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000033b, 4), (unique, 0x10000343, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6e960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001f3, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x6e9617` | **INT2FLOAT** | `(unique, 0x100003b3, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 369 | `0x6e9623` | **INT2FLOAT** | `(unique, 0x100003c7, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 370 | `0x6e9632` | **FLOAT_SUB** | `(unique, 0x100003bf, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100003b3, 4)` | Floating-point subtraction |
| | | | | | |
| 371 | `0x6e9642` | **FLOAT_SUB** | `(unique, 0x100003d7, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100003c7, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x6e965c` | **FLOAT_MULT** | `(unique, 0x1000051a, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003d7, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x6e966a` | **FLOAT_MULT** | `(unique, 0x10000532, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003bf, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x6e9671` | **FLOAT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000532, 4), (unique, 0x1000051a, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x6e9673` | **FLOAT_SQRT** | `(unique, 0x10000522, 4)` | `(unique, 0x1000051e, 4)` | Floating-point square root |
| | | | | | |
| 376 | `0x6e9675` | **FLOAT_DIV** | `(unique, 0x10000526, 4)` | `(unique, 0x10000522, 4), (unique, 0x1000052e, 4)` | Floating-point division |
| 377 | `0x6e9675` | **INT2FLOAT** | `(unique, 0x1000052e, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 378 | `0x6e9687` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000526, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 379 | `0x6e968a` | **CBRANCH** | `` | `(ram, 0x6e9696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x6e968e` | **COPY** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x6e9694` | **BRANCH** | `` | `(ram, 0x6e96b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x6e969a` | **COPY** | `(unique, 0x100002af, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x6e96a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000526, 4)` | Floating-point less-than |
| | | | | | |
| 384 | `0x6e96a5` | **CBRANCH** | `` | `(ram, 0x6e96b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x6e96af` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000526, 4)` | Floating-point subtraction |
| | | | | | |
| 386 | `0x6e96b3` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002a3, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x6e96b9` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x6e96c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x6e96c3` | **CBRANCH** | `` | `(ram, 0x6e9733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x6e96c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x6e96ca` | **CBRANCH** | `` | `(ram, 0x6e9859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6e96ca` | **COPY** | `(unique, 0x10000653, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x6e96d0` | **INT2FLOAT** | `(unique, 0x1000040b, 4)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 394 | `0x6e96d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000567, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x6e96d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x6e96d4` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x6e96d4` | **PTRSUB** | `(unique, 0x10000567, 4)` | `(const, 0x0, 4), (const, 0xc20968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x6e96e4` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(unique, 0x1000040b, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x6e96ed` | **INT_LEFT** | `(register, 0xc, 4)` | `(ram, 0x8d380c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 400 | `0x6e96f0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 401 | `0x6e96f2` | **FLOAT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| | | | | | |
| 402 | `0x6e96f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000055f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6e96f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x6e96f6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 405 | `0x6e96f6` | **PTRSUB** | `(unique, 0x1000055f, 4)` | `(const, 0x0, 4), (const, 0xc20168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x6e96fd` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 407 | `0x6e9700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 408 | `0x6e9700` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e9700` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e9700` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e9700` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e9700` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e9700` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e9700` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e9700` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e9700` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e9700` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e9700` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e9700` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e9700` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e9700` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e9700` | **PTRSUB** | `(unique, 0x1000059f, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x6e9700` | **INT_MULT** | `(unique, 0x100005b7, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 424 | `0x6e9700` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000059f, 4), (unique, 0x100005b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x6e9706` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 426 | `0x6e9708` | **INT2FLOAT** | `(unique, 0x1000041f, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| | | | | | |
| 427 | `0x6e970c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000557, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x6e970c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x6e970c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 430 | `0x6e970c` | **PTRSUB** | `(unique, 0x10000557, 4)` | `(const, 0x0, 4), (const, 0xc1f968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x6e9713` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 432 | `0x6e9716` | **FLOAT_MULT** | `(unique, 0x10000413, 4)` | `(unique, 0x1000041f, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x6e971c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 434 | `0x6e971e` | **FLOAT_ADD** | `(unique, 0x10000417, 4)` | `(unique, 0x10000413, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| | | | | | |
| 435 | `0x6e9722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 436 | `0x6e9722` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e9722` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e9722` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e9722` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e9722` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e9722` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e9722` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e9722` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e9722` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e9722` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e9722` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e9722` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e9722` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e9722` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e9722` | **PTRSUB** | `(unique, 0x100005a7, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x6e9722` | **INT_MULT** | `(unique, 0x100005bf, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 452 | `0x6e9722` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005a7, 4), (unique, 0x100005bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x6e9728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 454 | `0x6e9728` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e9728` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e9728` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e9728` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e9728` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e9728` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e9728` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e9728` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e9728` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6e9728` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6e9728` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e9728` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e9728` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e9728` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e9728` | **PTRSUB** | `(unique, 0x10000597, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x6e9728` | **INT_MULT** | `(unique, 0x100005c7, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 470 | `0x6e9728` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000597, 4), (unique, 0x100005c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6e972e` | **BRANCH** | `` | `(ram, 0x6e9852, 1)` | Unconditional jump to target address |
| 472 | `0x6e972e` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x6e973c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x6e9743` | **FLOAT_MULT** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000297, 4)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x6e9746` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x6e974b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x6e9757` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000022f, 4)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x6e9760` | **CALL** | `` | `(ram, 0x6e6ef0, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| 479 | `0x6e9760` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6e9760` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e9760` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e9760` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e9760` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e9760` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6e9760` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6e9760` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6e9760` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6e9760` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6e9760` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6e9760` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6e9760` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6e9760` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e9760` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x14, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bf, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e9760` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003d7, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6e9760` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e9760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e9760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e9760` | **PTRSUB** | `(unique, 0x1000056f, 4)` | `(const, 0x0, 4), (const, 0xc278d4, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x6e9760` | **COPY** | `(unique, 0x10000623, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x6e9765` | **INT2FLOAT** | `(unique, 0x10000453, 4)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| | | | | | |
| 528 | `0x6e9777` | **FLOAT_MULT** | `(unique, 0x10000447, 4)` | `(unique, 0x10000453, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x6e9787` | **FLOAT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x6e978e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 531 | `0x6e978e` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6e978e` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6e978e` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6e978e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6e978e` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6e978e` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6e978e` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6e978e` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6e978e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6e978e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6e978e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6e978e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e978e` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6e978e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6e978e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6e978e` | **PTRSUB** | `(unique, 0x100005a3, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x6e978e` | **INT_MULT** | `(unique, 0x100005db, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 548 | `0x6e978e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005a3, 4), (unique, 0x100005db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x6e9794` | **INT2FLOAT** | `(unique, 0x1000046b, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| | | | | | |
| 550 | `0x6e9798` | **FLOAT_MULT** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000046b, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 551 | `0x6e979e` | **FLOAT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| | | | | | |
| 552 | `0x6e97a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 553 | `0x6e97a2` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e97a2` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e97a2` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6e97a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6e97a2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6e97a2` | **PTRSUB** | `(unique, 0x100005ab, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x6e97a2` | **INT_MULT** | `(unique, 0x100005e3, 4)` | `(unique, 0x10000623, 4), (const, 0x9, 4)` | Integer multiplication |
| 570 | `0x6e97a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ab, 4), (unique, 0x100005e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x6e97a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 572 | `0x6e97a8` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e97a8` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e97a8` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6e97a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6e97a8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6e97a8` | **PTRSUB** | `(unique, 0x1000058b, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x6e97a8` | **INT_MULT** | `(unique, 0x100005eb, 4)` | `(unique, 0x10000623, 4), (const, 0x9, 4)` | Integer multiplication |
| 589 | `0x6e97a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000058b, 4), (unique, 0x100005eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x6e97b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 591 | `0x6e97b9` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6e97b9` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6e97b9` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6e97b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e97b9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e97b9` | **PTRSUB** | `(unique, 0x1000058f, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x6e97b9` | **INT_MULT** | `(unique, 0x100005f3, 4)` | `(unique, 0x10000623, 4), (const, 0x9, 4)` | Integer multiplication |
| 608 | `0x6e97b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000058f, 4), (unique, 0x100005f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x6e97bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 610 | `0x6e97bf` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6e97bf` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6e97bf` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6e97bf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6e97bf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6e97bf` | **PTRSUB** | `(unique, 0x10000593, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 626 | `0x6e97bf` | **INT_MULT** | `(unique, 0x100005fb, 4)` | `(unique, 0x10000623, 4), (const, 0x9, 4)` | Integer multiplication |
| 627 | `0x6e97bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4), (unique, 0x100005fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x6e97cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 629 | `0x6e97cd` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6e97cd` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6e97cd` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6e97cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6e97cd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6e97cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6e97cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6e97cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6e97cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x6e97dd` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 676 | `0x6e97e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 677 | `0x6e97e7` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6e97e7` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6e97e7` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e97e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6e97e7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6e97e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6e97e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6e97e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6e97e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x6e9803` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 724 | `0x6e9803` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6e9803` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6e9803` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6e9803` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6e9803` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6e9803` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6e9803` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6e9803` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6e9803` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6e9803` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6e9803` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6e9803` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6e9803` | **INDIRECT** | `(ram, 0xc278e0, 1)` | `(ram, 0xc278e0, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6e9803` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e9803` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6e9803` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6e9803` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6e9803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)