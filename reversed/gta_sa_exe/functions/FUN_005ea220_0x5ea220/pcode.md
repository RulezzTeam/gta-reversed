# P-code Listing: `FUN_005ea220`

> **Function:** `FUN_005ea220` | **Entry:** `0x5ea220` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c670` | `0x59c670` | — | [method.md](../FUN_0059c670_0x59c670/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005f2f70` | `0x5f2f70` | — | [method.md](../FUN_005f2f70_0x5f2f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ea228` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x5ea228` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ea228` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3 | `0x5ea228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5ea22c` | **CBRANCH** | `` | `(ram, 0x5ea271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5ea238` | **CALL** | `` | `(ram, 0x59c670, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5ea241` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x5ea241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5ea241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5ea244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5ea246` | **CBRANCH** | `` | `(ram, 0x5ea24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5ea248` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5ea24b` | **BRANCH** | `` | `(ram, 0x5ea250, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x5ea24d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5ea250` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5ea25e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5ea264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| | | | | | |
| 17 | `0x5ea270` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x5ea271` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 19 | `0x5ea271` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5ea274` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x5ea276` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x5ea276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5ea276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5ea279` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x5ea279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5ea279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5ea285` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5ea28e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5ea298` | **CALL** | `(unique, 0x10000200, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 30 | `0x5ea298` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ea298` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5ea298` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5ea298` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5ea298` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5ea298` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5ea298` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5ea29d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x5ea29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5ea29f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5ea2a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5ea2a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5ea2ba` | **CALL** | `` | `(ram, 0x59c670, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| 43 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5ea2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5ea2c3` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x5ea2cf` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x5ea2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5ea2cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5ea2d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x5ea2d4` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x5ea2d9` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x5ea2d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5ea2dc` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000103, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x5ea2e2` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x5ea2e6` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x5ea2e8` | **FLOAT_NEG** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000093, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 61 | `0x5ea2ea` | **CBRANCH** | `` | `(ram, 0x5ea2ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5ea2ec` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x5ea2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5ea2ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x5ea2f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5ea2f3` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 67 | `0x5ea2f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5ea2fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x5ea2fa` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x5ea2fc` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000d3, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x5ea302` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5ea302` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 73 | `0x5ea302` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5ea305` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x5ea307` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000bf, 4), (unique, 0x1000009b, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x5ea309` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000b3, 4)` | Test whether floating-point value is NaN |
| 77 | `0x5ea309` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Floating-point less-than |
| 78 | `0x5ea309` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 79 | `0x5ea309` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001bb, 2), (const, 0x8, 4)` | Left bit shift |
| 80 | `0x5ea309` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x5ea309` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 82 | `0x5ea309` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 83 | `0x5ea309` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x5ea309` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 85 | `0x5ea309` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 86 | `0x5ea309` | **INT_ZEXT** | `(unique, 0x100001bb, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x5ea30f` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x5ea30f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 89 | `0x5ea30f` | **INT_RIGHT** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000210, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x5ea30f` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5ea313` | **INT_EQUAL** | `(unique, 0x100001a6, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5ea316` | **CBRANCH** | `` | `(ram, 0x5ea388, 1), (unique, 0x100001c1, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5ea316` | **BOOL_AND** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001c2, 1), (unique, 0x100001a6, 1)` | Boolean AND |
| 94 | `0x5ea316` | **BOOL_NEGATE** | `(unique, 0x100001c2, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 95 | `0x5ea318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x5ea31e` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x5ea322` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5ea32e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5ea32e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5ea331` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 101 | `0x5ea339` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 102 | `0x5ea339` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5ea339` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000011f, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5ea339` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000012b, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5ea339` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5ea342` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x5ea34a` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x5ea34e` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000013b, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x5ea354` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5ea358` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000015b, 4), (unique, 0x10000143, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x5ea35a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000014f, 4)` | Test whether floating-point value is NaN |
| 112 | `0x5ea35a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014f, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 113 | `0x5ea35a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000014f, 4), (const, 0x3e800000, 4)` | Floating-point equality comparison |
| 114 | `0x5ea35a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001bd, 2), (const, 0x8, 4)` | Left bit shift |
| 115 | `0x5ea35a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x5ea35a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 117 | `0x5ea35a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 118 | `0x5ea35a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x5ea35a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 120 | `0x5ea35a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 121 | `0x5ea35a` | **INT_ZEXT** | `(unique, 0x100001bd, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x5ea360` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 123 | `0x5ea362` | **INT_EQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x5ea365` | **CBRANCH** | `` | `(ram, 0x5ea388, 1), (unique, 0x100001c4, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5ea365` | **BOOL_AND** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c5, 1), (unique, 0x100001b2, 1)` | Boolean AND |
| 126 | `0x5ea365` | **BOOL_NEGATE** | `(unique, 0x100001c5, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 127 | `0x5ea36e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x5ea374` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f2f70, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| 129 | `0x5ea374` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5ea374` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5ea374` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5ea37c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x5ea37f` | **CBRANCH** | `` | `(ram, 0x5ea388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5ea381` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5ea387` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 136 | `0x5ea388` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 137 | `0x5ea388` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5ea38e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |