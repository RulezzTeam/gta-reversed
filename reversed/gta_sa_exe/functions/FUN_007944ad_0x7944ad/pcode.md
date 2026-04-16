# P-code Listing: `FUN_007944ad`

> **Function:** `FUN_007944ad` | **Entry:** `0x7944ad` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00794389` | `0x794389` | — | [method.md](../FUN_00794389_0x794389/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7944ae` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7944ae` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7944b5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7944b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7944bb` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x7944bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7944be` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7944bf` | **CBRANCH** | `` | `(ram, 0x79451a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7944bf` | **COPY** | `(unique, 0x10000088, 8)` | `(unique, 0x10000051, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7944c1` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x7944c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7944c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 12 | `0x7944c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7944c5` | **CBRANCH** | `` | `(ram, 0x79451a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7944c7` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x7944c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7944ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x7944cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7944ce` | **CBRANCH** | `` | `(ram, 0x794504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7944ce` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000049, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7944d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7944d1` | **CBRANCH** | `` | `(ram, 0x794500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7944d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7944d4` | **CBRANCH** | `` | `(ram, 0x7944f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7944d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7944d7` | **CBRANCH** | `` | `(ram, 0x7944f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7944d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7944da` | **CBRANCH** | `` | `(ram, 0x7944f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7944dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7944dd` | **CBRANCH** | `` | `(ram, 0x7944ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7944df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7944e0` | **CBRANCH** | `` | `(ram, 0x79451a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7944e2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7944e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7944e7` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x7944e7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7944e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7944ea` | **BRANCH** | `` | `(ram, 0x79451a, 1)` | Unconditional jump to target address |
| 38 | `0x7944ea` | **COPY** | `(unique, 0x100000a0, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7944ec` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7944ee` | **BRANCH** | `` | `(ram, 0x7944e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x7944f0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7944f2` | **BRANCH** | `` | `(ram, 0x7944e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x7944f4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7944f6` | **BRANCH** | `` | `(ram, 0x7944e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7944f8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7944fa` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x7944fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7944fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7944fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7944fe` | **BRANCH** | `` | `(ram, 0x79451a, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x794500` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x794502` | **BRANCH** | `` | `(ram, 0x7944fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x794504` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 54 | `0x794504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x794504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x794509` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x79450f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20000000, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x794515` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x79451a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x79451a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (unique, 0x87300, 4), (unique, 0x87...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x79451a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x79451a` | **MULTIEQUAL** | `(unique, 0x10000041, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000088, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x794522` | **CALL** | `` | `(ram, 0x794389, 8), (register, 0x8, 4), (register, 0x1c, ...` | Direct function call |
| | | | | | |
| 64 | `0x794529` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |