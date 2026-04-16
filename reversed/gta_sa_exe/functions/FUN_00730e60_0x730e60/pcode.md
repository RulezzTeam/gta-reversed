# P-code Listing: `FUN_00730e60`

> **Function:** `FUN_00730e60` | **Entry:** `0x730e60` | **Total ops:** 220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_00561a80` | `0x561a80` | — | [method.md](../FUN_00561a80_0x561a80/method.md) | No |
| `FUN_00561a40` | `0x561a40` | — | [method.md](../FUN_00561a40_0x561a40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00748f50` | `0x748f50` | — | [method.md](../FUN_00748f50_0x748f50/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00748f20` | `0x748f20` | — | [method.md](../FUN_00748f20_0x748f20/method.md) | No |
| `FUN_00748f30` | `0x748f30` | — | [method.md](../FUN_00748f30_0x748f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730e68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x730e6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x730e75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x15, 4), (u...` | Direct function call |
| 3 | `0x730e75` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x730e75` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x730e75` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x730e75` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x730e75` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x730e75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x730e75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x730e75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x730e7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x730e7f` | **CBRANCH** | `` | `(ram, 0x730f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x730e85` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 14 | `0x730e85` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x730e85` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x730e85` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x730e85` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x730e85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x730e85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x730e85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x730e85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x730e85` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x730e8a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000138, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x730e8a` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x730e90` | **INT2FLOAT** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000013c, 4)` | P-code operation |
| 26 | `0x730e90` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x730e94` | **CBRANCH** | `` | `(ram, 0x730e9c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x730e96` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x1000005e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x730e9c` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x730ea0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 31 | `0x730ea0` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x730ea0` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x730ea0` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x730ea0` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x730ea0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x730ea0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x730ea0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000005a, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x730ea0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x730ea0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x730ea0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x730ea5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x730eab` | **INT2FLOAT** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 43 | `0x730eaf` | **CBRANCH** | `` | `(ram, 0x730eb7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x730eb1` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000007a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x730eb7` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x730eb7` | **FLOAT_DIV** | `(unique, 0x10000072, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000006e, 4)` | Floating-point division |
| | | | | | |
| 47 | `0x730ec6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x730ed0` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(ram, 0xc97b24, 4), (const, 0xb0, 4)` | Integer addition |
| 49 | `0x730ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x730ed0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4...` | Indirect (virtual/computed) function call |
| 51 | `0x730ed0` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x730ed0` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x730ed0` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x730ed0` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x730ed0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x730ed0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x730ed0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x730ed0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000072, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x730ed0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x730ed0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x730ed9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x730edb` | **CBRANCH** | `` | `(ram, 0x730f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x730edd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8d4c0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x730ee4` | **CBRANCH** | `` | `(ram, 0x730f49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x730ee4` | **COPY** | `(unique, 0x10000124, 4)` | `(ram, 0xc87ff0, 4)` | Direct copy/assignment of a value |
| 66 | `0x730ee4` | **COPY** | `(unique, 0x1000012c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x730ee6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 68 | `0x730ee6` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x730ee6` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x730ee6` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x730ee6` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x730ee6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x730ee6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x730ee6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x730ee6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x730eeb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 77 | `0x730ef1` | **INT2FLOAT** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 78 | `0x730ef5` | **CBRANCH** | `` | `(ram, 0x730efd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x730ef7` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a2, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x730efd` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x730f01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 82 | `0x730f01` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x730f01` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x730f01` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x730f01` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x730f01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x730f01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x730f01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000009e, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x730f01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x730f06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x730f0c` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 92 | `0x730f10` | **CBRANCH** | `` | `(ram, 0x730f18, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x730f12` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x1000010c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x730f18` | **MULTIEQUAL** | `(unique, 0x100000e0, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x730f18` | **FLOAT_DIV** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000e0, 4)` | Floating-point division |
| | | | | | |
| 96 | `0x730f21` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x730f21` | **CAST** | `(unique, 0x10000144, 4)` | `(ram, 0xc87ff0, 4)` | Type cast without changing bit representation |
| 98 | `0x730f21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x730f22` | **FLOAT_SUB** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x730f26` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(unique, 0x1000014c, 4)` | P-code operation |
| 101 | `0x730f26` | **CAST** | `(unique, 0x1000014c, 4)` | `(ram, 0xc87ff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x730f35` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (ram, 0xc87fec, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x730f3b` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x730f3d` | **FLOAT_DIV** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f4, 4)` | Floating-point division |
| 105 | `0x730f3d` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000150, 4)` | P-code operation |
| 106 | `0x730f3d` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x730f47` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x730f47` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x730f49` | **MULTIEQUAL** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x730f49` | **MULTIEQUAL** | `(ram, 0xc87ff0, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x730f49` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x730f49` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x730f49` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x730f49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x730f49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x730f49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x730f49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x730f4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x730f4f` | **CBRANCH** | `` | `(ram, 0x730f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x730f51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x730f51` | **MULTIEQUAL** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (ram, 0xc87fec, 4), (ram, 0xc87fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x730f51` | **MULTIEQUAL** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x730f51` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x730f51` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x730f51` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x730f57` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x730f57` | **COPY** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4)` | Direct copy/assignment of a value |
| 128 | `0x730f57` | **COPY** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4)` | Direct copy/assignment of a value |
| 129 | `0x730f57` | **COPY** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1)` | Direct copy/assignment of a value |
| 130 | `0x730f57` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| 131 | `0x730f57` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x730f58` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50, 4)` | Integer addition |
| 133 | `0x730f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x730f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x730f5b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x730f61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x730f64` | **CBRANCH** | `` | `(ram, 0x730f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x730f66` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50, 4)` | Integer addition |
| 139 | `0x730f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 140 | `0x730f66` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x730f66` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x730f66` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x730f66` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x730f66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x730f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x730f6a` | **BRANCH** | `` | `(ram, 0x730f75, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x730f6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x730f6f` | **CBRANCH** | `` | `(ram, 0x730f79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x730f71` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50, 4)` | Integer addition |
| 150 | `0x730f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 151 | `0x730f71` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x730f71` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x730f71` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x730f71` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x730f71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x730f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x730f79` | **MULTIEQUAL** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (ram, 0xc87fec, 4), (ram, 0xc87fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x730f79` | **MULTIEQUAL** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x730f79` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x730f79` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x730f79` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x730f7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc87ffc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x730f81` | **CBRANCH** | `` | `(ram, 0x730fb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x730f84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x748f50, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 165 | `0x730f84` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x730f84` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x730f84` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x730f84` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x730f84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x730f84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x730f84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x730f84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x730f84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x730f8e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 175 | `0x730f8e` | **CBRANCH** | `` | `(ram, 0x730fb2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x730f95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 177 | `0x730f95` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x730f95` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x730f95` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x730f95` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x730f95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x730f95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x730f95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x730f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x730f95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x730f9d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 187 | `0x730f9d` | **CBRANCH** | `` | `(ram, 0x730fb2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x730f9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x748f20, 8)` | Direct function call |
| 189 | `0x730f9f` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x730f9f` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x730f9f` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x730f9f` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x730f9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x730f9f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x730f9f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x730f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x730f9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x730faa` | **CALL** | `` | `(ram, 0x748f30, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| 199 | `0x730faa` | **INDIRECT** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x730faa` | **INDIRECT** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x730faa` | **INDIRECT** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x730faa` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x730faa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x730faa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x730faa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x730faa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x730faa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x730fb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x730fb6` | **MULTIEQUAL** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4), (ram, 0xc87fec, 4), (ram, 0xc87fec, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x730fb6` | **MULTIEQUAL** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4), (ram, 0xc87ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x730fb6` | **MULTIEQUAL** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1), (ram, 0xc87ffc, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x730fb6` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x730fb6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x730fba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x730fba` | **COPY** | `(ram, 0xc87fec, 4)` | `(ram, 0xc87fec, 4)` | Direct copy/assignment of a value |
| 216 | `0x730fba` | **COPY** | `(ram, 0xc87ff0, 4)` | `(ram, 0xc87ff0, 4)` | Direct copy/assignment of a value |
| 217 | `0x730fba` | **COPY** | `(ram, 0xc87ffc, 1)` | `(ram, 0xc87ffc, 1)` | Direct copy/assignment of a value |
| 218 | `0x730fba` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| 219 | `0x730fba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |