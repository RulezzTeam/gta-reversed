# P-code Listing: `FUN_007b79e0`

> **Function:** `FUN_007b79e0` | **Entry:** `0x7b79e0` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] * | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b79e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7b79e9` | **INT_AND** | `(unique, 0x10000148, 4)` | `(ram, 0xc97050, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x7b79f0` | **CBRANCH** | `` | `(ram, 0x7b7a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7b79f2` | **INT_OR** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x7b7a07` | **COPY** | `(ram, 0xc97040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7b7a07` | **COPY** | `(ram, 0xc97044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7b7a07` | **COPY** | `(ram, 0xc97048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b7a07` | **COPY** | `(ram, 0xc9704c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7b7a0e` | **BRANCH** | `` | `(ram, 0x7b7a17, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x7b7a17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x7b7a17` | **MULTIEQUAL** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (ram, 0xc97040, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7b7a17` | **MULTIEQUAL** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (ram, 0xc97044, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7b7a17` | **MULTIEQUAL** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (ram, 0xc97048, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7b7a17` | **MULTIEQUAL** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (ram, 0xc9704c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b7a17` | **MULTIEQUAL** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (ram, 0xc97050, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b7a17` | **INT_AND** | `(unique, 0x1000014c, 4)` | `(ram, 0xc97050, 4), (const, 0x2, 4)` | Bitwise AND |
| 16 | `0x7b7a17` | **COPY** | `(unique, 0x1000015e, 4)` | `(ram, 0xc97044, 4)` | Direct copy/assignment of a value |
| 17 | `0x7b7a17` | **COPY** | `(unique, 0x10000162, 4)` | `(ram, 0xc97048, 4)` | Direct copy/assignment of a value |
| 18 | `0x7b7a17` | **COPY** | `(unique, 0x10000166, 4)` | `(ram, 0xc9704c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7b7a1e` | **CBRANCH** | `` | `(ram, 0x7b7a3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7b7a20` | **INT_OR** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 21 | `0x7b7a35` | **COPY** | `(ram, 0xc97030, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 22 | `0x7b7a35` | **COPY** | `(ram, 0xc97034, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7b7a35` | **COPY** | `(ram, 0xc97038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b7a35` | **COPY** | `(ram, 0xc9703c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7b7a3c` | **BRANCH** | `` | `(ram, 0x7b7a45, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x7b7a45` | **MULTIEQUAL** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (ram, 0xc97030, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7b7a45` | **MULTIEQUAL** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (ram, 0xc97034, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7b7a45` | **MULTIEQUAL** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (ram, 0xc97038, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7b7a45` | **MULTIEQUAL** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (ram, 0xc9703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7b7a45` | **MULTIEQUAL** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (ram, 0xc97050, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7b7a48` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 32 | `0x7b7a48` | **SUBPIECE** | `(unique, 0xe3200, 4)` | `(unique, 0xa600, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x7b7a53` | **CALLOTHER** | `(register, 0x12c0, 16)` | `(const, 0xa6, 4), (register, 0x12c0, 16), (unique, 0xa600...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7b7a57` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x7b7a62` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xe3200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7b7a66` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7b7a6a` | **FLOAT_SUB** | `(register, 0x1240, 4)` | `(ram, 0xc97030, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x7b7a6e` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(ram, 0xc97040, 4), (register, 0x12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x7b7a72` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x7b7a76` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1280, 4)` | Store value to memory address |
| 41 | `0x7b7a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (unique, 0x10...` | Store value to memory address |
| 42 | `0x7b7a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4), (unique, 0x10...` | Store value to memory address |
| 43 | `0x7b7a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000110, 4), (unique, 0x10...` | Store value to memory address |
| 44 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7b7a76` | **INDIRECT** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7b7a76` | **PTRADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7b7a76` | **PTRADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7b7a76` | **PTRADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7b7a7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x7b7a7c` | **COPY** | `(ram, 0xc97030, 4)` | `(ram, 0xc97030, 4)` | Direct copy/assignment of a value |
| 85 | `0x7b7a7c` | **COPY** | `(ram, 0xc97034, 4)` | `(ram, 0xc97034, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b7a7c` | **COPY** | `(ram, 0xc97038, 4)` | `(ram, 0xc97038, 4)` | Direct copy/assignment of a value |
| 87 | `0x7b7a7c` | **COPY** | `(ram, 0xc9703c, 4)` | `(ram, 0xc9703c, 4)` | Direct copy/assignment of a value |
| 88 | `0x7b7a7c` | **COPY** | `(ram, 0xc97040, 4)` | `(ram, 0xc97040, 4)` | Direct copy/assignment of a value |
| 89 | `0x7b7a7c` | **COPY** | `(ram, 0xc97044, 4)` | `(ram, 0xc97044, 4)` | Direct copy/assignment of a value |
| 90 | `0x7b7a7c` | **COPY** | `(ram, 0xc97048, 4)` | `(ram, 0xc97048, 4)` | Direct copy/assignment of a value |
| 91 | `0x7b7a7c` | **COPY** | `(ram, 0xc9704c, 4)` | `(ram, 0xc9704c, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b7a7c` | **COPY** | `(ram, 0xc97050, 4)` | `(ram, 0xc97050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |