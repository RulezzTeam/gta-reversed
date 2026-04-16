# P-code Listing: `FUN_00758a90`

> **Function:** `FUN_00758a90` | **Entry:** `0x758a90` | **Total ops:** 83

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758aa7` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x758aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x758aa7` | **CALLIND** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (ram, 0xc926f0, 4), (const, 0x30502...` | Indirect (virtual/computed) function call |
| 3 | `0x758aa7` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x758aa7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x758aa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| 6 | `0x758aa7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x758ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x758ab4` | **CBRANCH** | `` | `(ram, 0x758b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x758abe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x758abe` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x758abe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x758abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x758ac5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x758ac7` | **CBRANCH** | `` | `(ram, 0x758b36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x758ad2` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x758adb` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 17 | `0x758adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x758adb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 19 | `0x758adb` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x758adb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x758adb` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x1030502, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x758adb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x758ae4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 24 | `0x758ae4` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x758ae4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x758ae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x758ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x758ae9` | **CBRANCH** | `` | `(ram, 0x758b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x758af8` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 30 | `0x758af8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x758af8` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926f0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x758af8` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x758af8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x758af8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x758b04` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x758b0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 37 | `0x758b0c` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x758b0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x758b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x758b11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x758b1a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 42 | `0x758b1a` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x758b1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x758b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x758b1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x758b22` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x758b2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x758b2a` | **COPY** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4)` | Direct copy/assignment of a value |
| 49 | `0x758b2a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x758b2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 51 | `0x758b2b` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x758b2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x758b2d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x758b35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x758b35` | **COPY** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4)` | Direct copy/assignment of a value |
| 56 | `0x758b35` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x758b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x758b36` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x758b36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x758b36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x758b3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x758b3d` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x758b3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x758b43` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x758b4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x758b4b` | **COPY** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4)` | Direct copy/assignment of a value |
| 67 | `0x758b4b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x758b53` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x758b5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (const, 0xc, 4)` | Direct function call |
| 70 | `0x758b5b` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x758b5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x758b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x758b64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x758b69` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x758b69` | **INDIRECT** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x758b69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x758b69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x758b69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x758b71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x758b79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x758b79` | **COPY** | `(ram, 0xc926f0, 4)` | `(ram, 0xc926f0, 4)` | Direct copy/assignment of a value |
| 82 | `0x758b79` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |