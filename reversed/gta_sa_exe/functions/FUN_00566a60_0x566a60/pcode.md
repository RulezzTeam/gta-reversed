# P-code Listing: `FUN_00566a60`

> **Function:** `FUN_00566a60` | **Entry:** `0x566a60` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00563a80` | `0x563a80` | — | [method.md](../FUN_00563a80_0x563a80/method.md) | No |
| `FUN_00563d00` | `0x563d00` | — | [method.md](../FUN_00563d00_0x563d00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566a68` | **FLOAT_SUB** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x41200000, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x566a7b` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0xc, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x566a89` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(stack, 0x8, 4), (const, 0x41200000, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x566a97` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x10, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x566aa5` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003f, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x566aab` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x566ab1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000083, 4)` | P-code operation |
| | | | | | |
| 7 | `0x566ab4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 8 | `0x566ab4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x566ab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x566ab9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x566ac2` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000067, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x566ace` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x566ad4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009f, 4)` | P-code operation |
| | | | | | |
| 14 | `0x566ad7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x566ad7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x566adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x566adc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x566ae5` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x1000005b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x566aed` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x566af3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000bb, 4)` | P-code operation |
| | | | | | |
| 21 | `0x566af6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 22 | `0x566af6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x566afb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x566afb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x566b04` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x10000073, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x566b0e` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x566b14` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d7, 4)` | P-code operation |
| | | | | | |
| 28 | `0x566b17` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 29 | `0x566b17` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x566b1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x566b1f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x566b24` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x566b33` | **CBRANCH** | `` | `(ram, 0x566b3e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x566b35` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 35 | `0x566b3c` | **BRANCH** | `` | `(ram, 0x566b4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x566b3e` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 37 | `0x566b3e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x566b43` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x566b4c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x566b54` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000187, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x566b54` | **CBRANCH** | `` | `(ram, 0x566c06, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x566b54` | **CAST** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x566b5e` | **INT_LEFT** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x10000158, 8), (const, 0x20, 4)` | Left bit shift |
| 44 | `0x566b5e` | **INT_ZEXT** | `(unique, 0x10000158, 8)` | `(register, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x566b63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x566b63` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x566b63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x566b67` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000018b, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x566b67` | **CBRANCH** | `` | `(ram, 0x566bf8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x566b67` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x566b6d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x566b70` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x566b77` | **BRANCH** | `` | `(ram, 0x566b80, 1)` | Unconditional jump to target address |
| 54 | `0x566b77` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x566b80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000183, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x566b80` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x566b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x566b86` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x566b89` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x566b96` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000017b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x566b96` | **PIECE** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000073, 4)` | Concatenate two values into a larger one |
| 62 | `0x566b96` | **INT_RIGHT** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x566b96` | **CAST** | `(unique, 0x1000018f, 8)` | `(stack, 0xffffffffffffffcc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x566baa` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x566baa` | **INT_MULT** | `(unique, 0x1000016a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 66 | `0x566baa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000162, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x566bb2` | **CALL** | `` | `(ram, 0x563a80, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 68 | `0x566bb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x566bb2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x566bd7` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x566bd7` | **INT_MULT** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 72 | `0x566bd7` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000166, 4), (unique, 0x10000172, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x566bdb` | **CALL** | `` | `(ram, 0x563d00, 8), (register, 0x1c, 4), (stack, 0x4, 4),...` | Direct function call |
| 74 | `0x566bdb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x566bdb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x566be7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x566bea` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000197, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x566bea` | **CBRANCH** | `` | `(ram, 0x566b79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x566bea` | **CAST** | `(unique, 0x10000197, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x566bf8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x566bf8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x566bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x566bff` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000019b, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 84 | `0x566bff` | **CBRANCH** | `` | `(ram, 0x566b63, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x566bff` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x566c06` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x566c0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x566c0c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |