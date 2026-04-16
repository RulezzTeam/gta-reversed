# P-code Listing: `FUN_00500ab0`

> **Function:** `FUN_00500ab0` | **Entry:** `0x500ab0` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_004fa630` | `0x4fa630` | — | [method.md](../FUN_004fa630_0x4fa630/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500aba` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x500aba` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x500aba` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x500aba` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x500ac5` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000215, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x500ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x500ac5` | **CAST** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x500ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x500ac8` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (const, 0x5b9, 4)` | Integer addition |
| 9 | `0x500ac8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x500ac8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x500ad1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x500ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x500ad3` | **CBRANCH** | `` | `(ram, 0x500add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x500ad5` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 15 | `0x500ad5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x500ad5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x500adb` | **BRANCH** | `` | `(ram, 0x500ae3, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x500add` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x500ae3` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x5b8, 4)` | Integer addition |
| 20 | `0x500ae3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x500ae3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 22 | `0x500ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x500ae3` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x500ae3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x500aea` | **CBRANCH** | `` | `(ram, 0x500aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x500aec` | **FLOAT_NEG** | `(unique, 0x10000060, 4)` | `(unique, 0x10000058, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 27 | `0x500aee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 28 | `0x500aee` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x500afb` | **CBRANCH** | `` | `(ram, 0x500aff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x500afb` | **COPY** | `(unique, 0x10000201, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x500afd` | **FLOAT_NEG** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000005c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 32 | `0x500aff` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(unique, 0x10000201, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x500b05` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000118, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 34 | `0x500b0e` | **CBRANCH** | `` | `(ram, 0x500b3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x500b10` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 36 | `0x500b1d` | **CBRANCH** | `` | `(ram, 0x500b21, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x500b1d` | **COPY** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x500b1f` | **FLOAT_NEG** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000005c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 39 | `0x500b21` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x500b2d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x500b30` | **CBRANCH** | `` | `(ram, 0x500b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x500b32` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x500b3a` | **BRANCH** | `` | `(ram, 0x500b83, 1)` | Unconditional jump to target address |
| 44 | `0x500b3a` | **COPY** | `(unique, 0x10000205, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x500b3c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x500b49` | **CBRANCH** | `` | `(ram, 0x500b4d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x500b49` | **COPY** | `(unique, 0x100001fd, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x500b4b` | **FLOAT_NEG** | `(unique, 0x10000104, 4)` | `(unique, 0x1000005c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 49 | `0x500b4d` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x500b53` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000100, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x500b5c` | **CBRANCH** | `` | `(ram, 0x500b68, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x500b5e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x500b66` | **BRANCH** | `` | `(ram, 0x500b83, 1)` | Unconditional jump to target address |
| 54 | `0x500b66` | **COPY** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x500b68` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x500b73` | **CBRANCH** | `` | `(ram, 0x500b7f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x500b73` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x500b77` | **FLOAT_NEG** | `(unique, 0x100000cc, 4)` | `(unique, 0x1000005c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x500b7d` | **BRANCH** | `` | `(ram, 0x500b83, 1)` | Unconditional jump to target address |
| 60 | `0x500b7d` | **COPY** | `(unique, 0x1000020d, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x500b83` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 62 | `0x500b83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x500b83` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 64 | `0x500b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x500b83` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x500b83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x500b87` | **CBRANCH** | `` | `(ram, 0x500c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x500b89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x500b96` | **CBRANCH** | `` | `(ram, 0x500b9a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x500b96` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x500b98` | **FLOAT_NEG** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000005c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 72 | `0x500b9a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3a83126f, 4), (unique, 0x100000a8, 4)` | Floating-point less-than-or-equal |
| 73 | `0x500b9a` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x500ba7` | **CBRANCH** | `` | `(ram, 0x500bc1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x500bab` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x500bb3` | **CALL** | `` | `(ram, 0x5403f0, 8)` | Direct function call |
| 77 | `0x500bb3` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x500bb3` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x500bb3` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x500bba` | **CALL** | `` | `(ram, 0x540080, 8)` | Direct function call |
| 81 | `0x500bba` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x500bba` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x500bba` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x500bbf` | **BRANCH** | `` | `(ram, 0x500c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x500bc9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x500bcc` | **CBRANCH** | `` | `(ram, 0x500beb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x500bce` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 88 | `0x500bce` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x500bce` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x500bce` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x500bd3` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x500bdc` | **INT2FLOAT** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 93 | `0x500be4` | **CALL** | `` | `(ram, 0x5403f0, 8)` | Direct function call |
| 94 | `0x500be4` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x500be4` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x500be4` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x500be9` | **BRANCH** | `` | `(ram, 0x500c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x500beb` | **CALL** | `` | `(ram, 0x540080, 8)` | Direct function call |
| 99 | `0x500beb` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x500beb` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x500beb` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x500bf2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 103 | `0x500bf2` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x500bf2` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x500bf2` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x500bf7` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 107 | `0x500bfe` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 108 | `0x500c06` | **BRANCH** | `` | `(ram, 0x500c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x500c0a` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x5b9, 4)` | Integer addition |
| 110 | `0x500c0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x500c0a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x500c0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x500c0a` | **MULTIEQUAL** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (ram, 0x8cbf3c, 4), (ram, 0x8cbf3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x500c0a` | **MULTIEQUAL** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (ram, 0x8cbf44, 4), (ram, 0x8cbf44, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x500c0a` | **MULTIEQUAL** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (ram, 0xb6ba88, 4), (ram, 0xb6ba88, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x500c0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000144, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x500c0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x500c11` | **CBRANCH** | `` | `(ram, 0x500c1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x500c13` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4), (const, 0x5b8, 4)` | Integer addition |
| 120 | `0x500c13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x500c13` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 122 | `0x500c13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x500c13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x500c1a` | **CBRANCH** | `` | `(ram, 0x500c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x500c2a` | **CALL** | `` | `(ram, 0x4fa630, 8), (const, 0xffffffff, 4), (const, 0x3f8...` | Direct function call |
| 126 | `0x500c2a` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x500c2a` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x500c2a` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x500c35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x500c35` | **COPY** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4)` | Direct copy/assignment of a value |
| 131 | `0x500c35` | **COPY** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4)` | Direct copy/assignment of a value |
| 132 | `0x500c35` | **COPY** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x500c42` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(ram, 0xb6ba88, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x500c4e` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (ram, 0x8cbf44, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x500c58` | **CALL** | `(unique, 0x10000235, 10)` | `(ram, 0x4d9d90, 8), (stack, 0x4, 4), (const, 0x4, 4), (un...` | Direct function call |
| 136 | `0x500c58` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x500c58` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x500c58` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x500c58` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0x8cc1e8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x500c58` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000235, 10)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x500c5d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 142 | `0x500c61` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b808081, 4)` | P-code operation |
| 143 | `0x500c61` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x500c6a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x500c6c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 146 | `0x500c70` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc2c80000, 4)` | P-code operation |
| 147 | `0x500c70` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 148 | `0x500c7b` | **CBRANCH** | `` | `(ram, 0x500c99, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x500c8b` | **CALL** | `` | `(ram, 0x4fa630, 8), (const, 0xffffffff, 4), (unique, 0x10...` | Direct function call |
| 150 | `0x500c8b` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x500c8b` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x500c8b` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x500c96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x500c96` | **COPY** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4)` | Direct copy/assignment of a value |
| 155 | `0x500c96` | **COPY** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4)` | Direct copy/assignment of a value |
| 156 | `0x500c96` | **COPY** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x500c9e` | **CALL** | `(unique, 0x1000023f, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 158 | `0x500c9e` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x500c9e` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x500c9e` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x500c9e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000023f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x500ca3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 163 | `0x500ca3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x500cb0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbf3c, 4)` | P-code operation |
| 165 | `0x500cb0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 166 | `0x500cb6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 167 | `0x500cc4` | **CALL** | `` | `(ram, 0x4fa630, 8), (const, 0x0, 4), (unique, 0x100001e1,...` | Direct function call |
| 168 | `0x500cc4` | **INDIRECT** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x500cc4` | **INDIRECT** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x500cc4` | **INDIRECT** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x500ccf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x500ccf` | **COPY** | `(ram, 0x8cbf3c, 4)` | `(ram, 0x8cbf3c, 4)` | Direct copy/assignment of a value |
| 173 | `0x500ccf` | **COPY** | `(ram, 0x8cbf44, 4)` | `(ram, 0x8cbf44, 4)` | Direct copy/assignment of a value |
| 174 | `0x500ccf` | **COPY** | `(ram, 0xb6ba88, 4)` | `(ram, 0xb6ba88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |