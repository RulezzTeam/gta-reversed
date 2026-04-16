# P-code Listing: `FUN_007465b0`

> **Function:** `FUN_007465b0` | **Entry:** `0x7465b0` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858248` | — | — | No |
| `?` | `0x858124` | — | — | No |
| `?` | `0x8582c8` | — | — | No |
| `FUN_0069ff20` | `0x69ff20` | — | [method.md](../FUN_0069ff20_0x69ff20/method.md) | No |
| `FUN_006a01a0` | `0x6a01a0` | — | [method.md](../FUN_006a01a0_0x6a01a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LCID DWORD | typedef LCID DWORD | — |
| uint | uint | — |
| typedef HKL HKL__ * | typedef HKL HKL__ | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7465ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858248, 8)` | Direct function call |
| 1 | `0x7465ba` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7465ba` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7465ba` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x7465be` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7465c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858124, 8)` | Direct function call |
| 6 | `0x7465c4` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7465c4` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7465c4` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x7465ce` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7465d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582c8, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x7465d4` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7465d4` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7465d4` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7465dc` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x1000009d, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 15 | `0x7465dc` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7465e2` | **CALL** | `` | `(ram, 0x858248, 8)` | Direct function call |
| 17 | `0x7465e2` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7465e2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7465e2` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7465e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858124, 8)` | Direct function call |
| 21 | `0x7465e4` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7465e4` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7465e4` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7465ea` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x7465ef` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x7465f2` | **CALL** | `` | `(ram, 0x8582c8, 8), (const, 0x0, 4)` | Direct function call |
| 27 | `0x7465f2` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7465f2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7465f2` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7465f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7465fb` | **CBRANCH** | `` | `(ram, 0x746601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x746601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x746604` | **CBRANCH** | `` | `(ram, 0x74660a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x74660a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x74660d` | **CBRANCH** | `` | `(ram, 0x746613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x746613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x746616` | **CBRANCH** | `` | `(ram, 0x74661c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x74661e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x746621` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x746624` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x746625` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff94, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x746628` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 43 | `0x74662b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x746644` | **BRANCHIND** | `` | `(register, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 45 | `0x74664b` | **COPY** | `(ram, 0xba67c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x746655` | **BRANCH** | `` | `(ram, 0x746685, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x746657` | **COPY** | `(ram, 0xba67c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x746661` | **BRANCH** | `` | `(ram, 0x746685, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x746663` | **COPY** | `(ram, 0xba67c8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x74666d` | **BRANCH** | `` | `(ram, 0x746685, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x74666f` | **COPY** | `(ram, 0xba67c8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x746679` | **BRANCH** | `` | `(ram, 0x746685, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x74667b` | **COPY** | `(ram, 0xba67c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x746685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 55 | `0x746685` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4), (ram, 0xba67c8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x74668b` | **INT_SUB** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 57 | `0x746694` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 58 | `0x74669d` | **CALL** | `` | `(ram, 0x69ff20, 8), (const, 0x0, 4)` | Direct function call |
| 59 | `0x74669d` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(unique, 0x10000099, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74669d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74669d` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(register, 0x8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74669d` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7466a9` | **CALL** | `` | `(ram, 0x6a01a0, 8), (const, 0x0, 4)` | Direct function call |
| 64 | `0x7466a9` | **INDIRECT** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7466a9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7466a9` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7466ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x7466ae` | **COPY** | `(ram, 0xba67c4, 4)` | `(ram, 0xba67c4, 4)` | Direct copy/assignment of a value |
| 69 | `0x7466ae` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |
| 70 | `0x7466ae` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |