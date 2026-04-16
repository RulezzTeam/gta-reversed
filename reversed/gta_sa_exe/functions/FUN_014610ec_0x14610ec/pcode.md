# P-code Listing: `FUN_014610ec`

> **Function:** `FUN_014610ec` | **Entry:** `0x14610ec` | **Total ops:** 53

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14610fb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1461102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1461106` | **CBRANCH** | `` | `(ram, 0x1461112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1461108` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146110d` | **BRANCH** | `` | `(ram, 0x14611f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1461112` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1461116` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1461123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x146112b` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 9 | `0x146112b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x146112b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 11 | `0x146112b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146112b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1461134` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x146113b` | **CBRANCH** | `` | `(ram, 0x1461148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146114b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x1461151` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146115b` | **BRANCH** | `` | `(ram, 0x146116c, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x1461163` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x146116c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x1461175` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffff...` | Signed integer less-than (<) |
| 21 | `0x1461175` | **CBRANCH** | `` | `(ram, 0x14611f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146117d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x146117d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 24 | `0x146117d` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(register, 0x10, 4), (const, 0xfffffcdd, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x146117d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000049, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x146118a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x146118d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1461190` | **CBRANCH** | `` | `(ram, 0x14611ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1461198` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x1461198` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 31 | `0x1461198` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x1461198` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4), (const, 0xfffffcdd, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x1461198` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000055, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x14611a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xaa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x14611a6` | **CBRANCH** | `` | `(ram, 0x14611ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14611ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 37 | `0x14611ae` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x14611ae` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2, 4)` | Integer multiplication |
| 39 | `0x14611ae` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000081, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x14611c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 41 | `0x14611c1` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x14611c1` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x14611c1` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (const, 0x2, 4)` | Integer addition |
| 44 | `0x14611c1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000091, 4), (unique, 0x1000009d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x14611d4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x14611e0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7d0, 4), (unique, 0x100000a9, 4)` | Unsigned integer less-than (<) |
| 47 | `0x14611e0` | **CBRANCH** | `` | `(ram, 0x14611ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x14611e0` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14611eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x14611f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14611f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x14611f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |