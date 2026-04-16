# P-code Listing: `FUN_00540cc0`

> **Function:** `FUN_00540cc0` | **Entry:** `0x540cc0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540cc0` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x540cc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x540cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x540cc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x540cc8` | **CBRANCH** | `` | `(ram, 0x540cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x540cca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x540ccd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x540ccd` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 8 | `0x540ccd` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 9 | `0x540ccd` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 10 | `0x540ccd` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x540cd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cd782, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x540cd7` | **CBRANCH** | `` | `(ram, 0x540ce3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x540cd9` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 14 | `0x540cd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x540cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x540cdd` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x540cdd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x540cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x540ce1` | **BRANCH** | `` | `(ram, 0x540ceb, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x540ce3` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x540ce3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x540ce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x540ce7` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 24 | `0x540ce7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x540ce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x540ceb` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x540ceb` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x540cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x540cf2` | **CBRANCH** | `` | `(ram, 0x540d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x540cf2` | **COPY** | `(unique, 0x10000073, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x540cf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73403, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x540cfb` | **CBRANCH** | `` | `(ram, 0x540d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x540d01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x540d03` | **CBRANCH** | `` | `(ram, 0x540d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x540d03` | **COPY** | `(unique, 0x10000075, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x540d06` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 37 | `0x540d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x540d06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x540d0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x540d0f` | **CBRANCH** | `` | `(ram, 0x540d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x540d0f` | **COPY** | `(unique, 0x10000077, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x540d11` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x540d18` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x540d1b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 45 | `0x540d23` | **FLOAT_ABS** | `(register, 0x1110, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 46 | `0x540d25` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 47 | `0x540d43` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 48 | `0x540d49` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 49 | `0x540d50` | **CBRANCH** | `` | `(ram, 0x540d54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x540d50` | **COPY** | `(unique, 0x10000079, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x540d52` | **COPY** | `(unique, 0x1000007b, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x540d54` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000073, 2), (unique, 0x10000075, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x540d59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73402, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x540d5b` | **CBRANCH** | `` | `(ram, 0x540d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x540d5d` | **INT_2COMP** | `(register, 0x8, 2)` | `(register, 0x8, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 56 | `0x540d5f` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x540d5f` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x540d66` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 59 | `0x540d6c` | **FLOAT_ABS** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000020, 4)` | Floating-point absolute value |
| | | | | | |
| 60 | `0x540d76` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 4), (const, 0x420c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x540d79` | **CBRANCH** | `` | `(ram, 0x540db0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x540d83` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x540d86` | **CBRANCH** | `` | `(ram, 0x540d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x540d94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x540d94` | **INDIRECT** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x540d94` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x540d94` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x540d94` | **INDIRECT** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x540d99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x540d99` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 71 | `0x540d99` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 72 | `0x540d99` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 73 | `0x540d99` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x540da8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 75 | `0x540da8` | **INDIRECT** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x540da8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x540da8` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x540da8` | **INDIRECT** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x540dad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x540dad` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 81 | `0x540dad` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 82 | `0x540dad` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 83 | `0x540dad` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x540db2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x540db4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x540db4` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 87 | `0x540db4` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 88 | `0x540db4` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 89 | `0x540db4` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |