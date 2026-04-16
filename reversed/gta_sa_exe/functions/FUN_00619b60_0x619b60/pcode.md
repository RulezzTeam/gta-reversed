# P-code Listing: `FUN_00619b60`

> **Function:** `FUN_00619b60` | **Entry:** `0x619b60` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053ec10` | `0x53ec10` | — | [method.md](../FUN_0053ec10_0x53ec10/method.md) | No |
| `FUN_00746190` | `0x746190` | — | [method.md](../FUN_00746190_0x746190/method.md) | No |
| `FUN_00619b60` | `0x619b60` | — | [method.md](../FUN_00619b60_0x619b60/method.md) | No |
| `FUN_006195e0` | `0x6195e0` | — | [method.md](../FUN_006195e0_0x6195e0/method.md) | No |
| `FUN_00619c90` | `0x619c90` | — | [method.md](../FUN_00619c90_0x619c90/method.md) | No |
| `FUN_007458a0` | `0x7458a0` | — | [method.md](../FUN_007458a0_0x7458a0/method.md) | No |
| `FUN_00619600` | `0x619600` | — | [method.md](../FUN_00619600_0x619600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53ec10, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x619b6c` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x619b6c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x619b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x619b77` | **CBRANCH** | `` | `(ram, 0x619b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x619b79` | **COPY** | `(ram, 0xc17050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x619b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x619b83` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x619b86` | **CBRANCH** | `` | `(ram, 0x619c3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x619b9f` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x619ba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x746190, 8)` | Direct function call |
| 11 | `0x619ba6` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x619ba6` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x619bab` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x619bad` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x619bb0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x619bb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x619bb3` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 18 | `0x619bb3` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x619bb7` | **CALL** | `` | `(ram, 0x619b60, 8), (const, 0x2, 4), (stack, 0x8, 4)` | Direct function call |
| 20 | `0x619bb7` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x619bb7` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x619bbf` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 23 | `0x619bbf` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x619bc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x619bc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x619bc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x619bc6` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 28 | `0x619bc6` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| 29 | `0x619bc6` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 30 | `0x619bc6` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| 31 | `0x619bc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x619bc7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86d380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x619bcc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x619bd1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x619bd1` | **COPY** | `(unique, 0x10000093, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 36 | `0x619bd1` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x619bd3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x619bd3` | **CBRANCH** | `` | `(ram, 0x619bd5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x619bd3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x619bd3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x619bd3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x619bd3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 43 | `0x619bd3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x619bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 45 | `0x619bd3` | **CBRANCH** | `` | `(ram, 0x619bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x619bd3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x619bd3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x619bd3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x619bd3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x619bd3` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 51 | `0x619bd3` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x619bd5` | **CBRANCH** | `` | `(ram, 0x619bee, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 53 | `0x619bd5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x619bd5` | **BOOL_NEGATE** | `(unique, 0x10000092, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 55 | `0x619be4` | **COPY** | `(ram, 0x8d2e34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x619beb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x619bed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x619bed` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 59 | `0x619bed` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x619bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x619bfb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x619bfb` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 63 | `0x619bfb` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x619bfc` | **CALL** | `` | `(ram, 0x6195e0, 8)` | Direct function call |
| 65 | `0x619bfc` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x619bfc` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x619c02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x619c08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x619c08` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 70 | `0x619c08` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x619c0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619c90, 8), (stack, 0x8, 4)` | Direct function call |
| 72 | `0x619c0a` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x619c0a` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x619c12` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x619c14` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x619c17` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x619c1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x619c1a` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 79 | `0x619c1a` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x619c1b` | **CALL** | `` | `(ram, 0x7458a0, 8)` | Direct function call |
| 81 | `0x619c1b` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x619c1b` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x619c21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x619c27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x619c27` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 86 | `0x619c27` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x619c28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619600, 8)` | Direct function call |
| 88 | `0x619c28` | **INDIRECT** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x619c28` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x619c2d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x619c2f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x619c32` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x619c35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x619c35` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 95 | `0x619c35` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x619c36` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x619c3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x619c3d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 99 | `0x619c3d` | **COPY** | `(ram, 0x8d2e34, 4)` | `(ram, 0x8d2e34, 4)` | Direct copy/assignment of a value |
| 100 | `0x619c3d` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |