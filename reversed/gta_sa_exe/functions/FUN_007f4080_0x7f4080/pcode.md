# P-code Listing: `FUN_007f4080`

> **Function:** `FUN_007f4080` | **Entry:** `0x7f4080` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1[3] | undefined1[3 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4080` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7f408a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7f408c` | **CBRANCH** | `` | `(ram, 0x7f409f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7f408e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 1), (stack, 0xc, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x7f4090` | **CBRANCH** | `` | `(ram, 0x7f409f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7f4092` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x7f4097` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f4097` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7f4097` | **COPY** | `(unique, 0x10000032, 4)` | `(const, 0x8846d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7f409d` | **BRANCH** | `` | `(ram, 0x7f40a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x7f409f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7f40a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7f40a1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7f40a3` | **PIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(register, 0x0, 1), (const, 0x6d, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x7f40a7` | **SUBPIECE** | `(stack, 0xffffffffffffffff, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7f40a7` | **PIECE** | `(unique, 0x10000046, 3)` | `(const, 0x0, 1), (stack, 0xfffffffffffffffc, 2)` | Concatenate two values into a larger one |
| 16 | `0x7f40a7` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 17 | `0x7f40a7` | **INT_RIGHT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000042, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7f40a7` | **CAST** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x7f40a7` | **CAST** | `(stack, 0xfffffffffffffffc, 3)` | `(unique, 0x10000046, 3)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7f40ac` | **CBRANCH** | `` | `(ram, 0x7f40e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7f40be` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Integer addition |
| 22 | `0x7f40be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7f40be` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x7f40be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f40be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f40be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f40c8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7f40cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7f40cd` | **CBRANCH** | `` | `(ram, 0x7f40e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7f40cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 31 | `0x7f40cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7f40d2` | **CBRANCH** | `` | `(ram, 0x7f40e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7f40e0` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Integer addition |
| 34 | `0x7f40e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7f40e0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x7f40e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f40e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f40e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7f40e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x7f40e9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7f40ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x7f40ef` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |