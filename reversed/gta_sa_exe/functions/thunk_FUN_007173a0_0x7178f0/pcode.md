# P-code Listing: `thunk_FUN_007173a0`

> **Function:** `thunk_FUN_007173a0` | **Entry:** `0x7178f0` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00717180` | `0x717180` | — | [method.md](../FUN_00717180_0x717180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined * | undefined | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7173a9` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(const, 0x3f800000, 4), (ram, 0xc81304, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x7173b5` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(const, 0x3f800000, 4), (ram, 0xc81300, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x7173bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000079, 4), (unique, 0x10000089, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x7173c8` | **CBRANCH** | `` | `(ram, 0x7173d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7173ce` | **BRANCH** | `` | `(ram, 0x7173da, 1)` | Unconditional jump to target address |
| 5 | `0x7173ce` | **COPY** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7173da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000c9, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7173e0` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(const, 0x3f800000, 4), (ram, 0xc81324, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x7173ea` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000095, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x7173f1` | **CBRANCH** | `` | `(ram, 0x7173f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7173f7` | **BRANCH** | `` | `(ram, 0x7173fb, 1)` | Unconditional jump to target address |
| 11 | `0x7173f7` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000095, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7173fb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7c4ca, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7173fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000c5, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x717408` | **SUBPIECE** | `(register, 0x8, 2)` | `(ram, 0xb7c4cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x71740b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 2), (ram, 0xb7c4ca, 2)` | Unsigned integer less-than (<) |
| 16 | `0x71740b` | **CBRANCH** | `` | `(ram, 0x717412, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71740b` | **COPY** | `(unique, 0x100000bf, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x717410` | **BRANCH** | `` | `(ram, 0x717414, 1)` | Unconditional jump to target address |
| 19 | `0x717410` | **COPY** | `(unique, 0x100000bd, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x717414` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x100000bd, 2), (unique, 0x100000bf, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x717415` | **SUBPIECE** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4cc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x71741f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xb7c4ce, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 23 | `0x71741f` | **CBRANCH** | `` | `(ram, 0x71742f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x717424` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 2), (ram, 0xb7c4ca, 2)` | Unsigned integer less-than (<) |
| 25 | `0x717424` | **CBRANCH** | `` | `(ram, 0x71742b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x717424` | **COPY** | `(unique, 0x100000b1, 4)` | `(ram, 0xb7c4cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x717426` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4ca, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x717429` | **BRANCH** | `` | `(ram, 0x717432, 1)` | Unconditional jump to target address |
| 29 | `0x717429` | **COPY** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x71742f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4ce, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x71742f` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x717432` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 33 | `0x717432` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x717439` | **INT2FLOAT** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 35 | `0x71743d` | **FLOAT_MULT** | `(unique, 0x10000017, 4)` | `(unique, 0x1000001f, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x717449` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x71744c` | **CBRANCH** | `` | `(ram, 0x717480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x717451` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 2), (ram, 0xb7c4ca, 2)` | Unsigned integer less-than (<) |
| 39 | `0x717451` | **CBRANCH** | `` | `(ram, 0x717458, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x717451` | **COPY** | `(unique, 0x100000c3, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x717456` | **BRANCH** | `` | `(ram, 0x71745a, 1)` | Unconditional jump to target address |
| 42 | `0x717456` | **COPY** | `(unique, 0x100000c1, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x71745a` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x100000c1, 2), (unique, 0x100000c3, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x71745d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xb7c4ce, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 45 | `0x71745d` | **CBRANCH** | `` | `(ram, 0x717468, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x717462` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(ram, 0xb7c4ca, 2), (register, 0x8, 2)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x717462` | **CBRANCH** | `` | `(ram, 0x71746b, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x717462` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x717466` | **BRANCH** | `` | `(ram, 0x71746b, 1)` | Unconditional jump to target address |
| 50 | `0x717466` | **COPY** | `(unique, 0x100000b9, 4)` | `(ram, 0xb7c4cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x717468` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7c4ce, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x71746b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x71746b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x717472` | **INT2FLOAT** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 55 | `0x717476` | **FLOAT_MULT** | `(unique, 0x10000033, 4)` | `(unique, 0x10000037, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x717480` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x71748c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x38d1b717, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x71748f` | **CBRANCH** | `` | `(ram, 0x7174b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x717496` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc713a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x71749b` | **BRANCH** | `` | `(ram, 0x7174a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x7174a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7174a0` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7174a0` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 4)` | `(ram, 0xb7c4cc, 4), (ram, 0xb7c4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7174a0` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7174a0` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7174a0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x7174a3` | **CALL** | `` | `(ram, 0x717180, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 68 | `0x7174a3` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7174a3` | **INDIRECT** | `(ram, 0xb7c4cc, 4)` | `(ram, 0xb7c4cc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7174a3` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7174a3` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7174a3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7174a8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7174b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000cd, 4), (const, 0xc716a8, 4)` | Signed integer less-than (<) |
| 75 | `0x7174b4` | **CBRANCH** | `` | `(ram, 0x7174a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7174b4` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7174b7` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7174b7` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 4)` | `(ram, 0xb7c4cc, 4), (ram, 0xb7c4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7174b7` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7174b7` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7174b7` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7174bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x7174bb` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 84 | `0x7174bb` | **COPY** | `(ram, 0xb7c4cc, 4)` | `(ram, 0xb7c4cc, 4)` | Direct copy/assignment of a value |
| 85 | `0x7174bb` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 86 | `0x7174bb` | **COPY** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4)` | Direct copy/assignment of a value |
| 87 | `0x7174bb` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |