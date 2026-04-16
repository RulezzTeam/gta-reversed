# P-code Listing: `__free_osfhnd`

> **Function:** `__free_osfhnd` | **Entry:** `0x833cad` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858128` | — | — | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833cb1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000073, 4), (ram, 0xc9c2fc, 4)` | Unsigned integer less-than (<) |
| 1 | `0x833cb1` | **CAST** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x833cb9` | **CBRANCH** | `` | `(ram, 0x833d13, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x833cbd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x833cc0` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x833cc0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x833cc9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x833ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x833cd1` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x833cd4` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 10 | `0x833cd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x833cd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| 12 | `0x833cd6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x833cd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x833cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x833cd6` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x833cda` | **CBRANCH** | `` | `(ram, 0x833d13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x833cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x833cdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x833cdf` | **CBRANCH** | `` | `(ram, 0x833d13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x833ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2eb4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x833ce8` | **CBRANCH** | `` | `(ram, 0x833d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x833cec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x833cee` | **CBRANCH** | `` | `(ram, 0x833d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x833cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x833cf1` | **CBRANCH** | `` | `(ram, 0x833cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x833cf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x833cf4` | **CBRANCH** | `` | `(ram, 0x833d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x833cf7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x833cf9` | **BRANCH** | `` | `(ram, 0x833d03, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x833cfc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x833cfe` | **BRANCH** | `` | `(ram, 0x833d03, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x833d01` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x833d03` | **CALL** | `` | `(ram, 0x858128, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| 34 | `0x833d03` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x833d03` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x833d03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x833d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x833d09` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x833d09` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x833d0b` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x833d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 42 | `0x833d0b` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x833d0b` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x833d0b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x833d13` | **CALL** | `(unique, 0x10000083, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 46 | `0x833d13` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x833d13` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x833d13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x833d18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| 50 | `0x833d18` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x833d18` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x833d1e` | **CALL** | `(unique, 0x10000087, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 53 | `0x833d1e` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x833d1e` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x833d1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x833d23` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x833d23` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x833d23` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x833d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 60 | `0x833d29` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 61 | `0x833d29` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 62 | `0x833d29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x833d2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x833d2b` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 65 | `0x833d2b` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 66 | `0x833d2b` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 67 | `0x833d2b` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 68 | `0x833d2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |