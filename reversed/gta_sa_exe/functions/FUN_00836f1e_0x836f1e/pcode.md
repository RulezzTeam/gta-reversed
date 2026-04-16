# P-code Listing: `FUN_00836f1e`

> **Function:** `FUN_00836f1e` | **Entry:** `0x836f1e` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85824c` | — | — | No |
| `?` | `0x858244` | — | — | No |
| `__mbctoupper` | `0x8370d0` | — | [method.md](../mbctoupper_0x8370d0/method.md) | No |
| `?` | `0x858234` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `__dosmaperr` | `0x82b193` | — | [method.md](../dosmaperr_0x82b193/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint | uint | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| byte | byte | — |
| typedef CHAR char | typedef CHAR char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836f2c` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x836f35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85824c, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x836f35` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffeed, 1)` | `(stack, 0xfffffffffffffeed, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x836f35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x836f3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x836f3d` | **CBRANCH** | `` | `(ram, 0x836f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x836f3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x836f4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858244, 8), (const, 0x105, 4), (unique, 0x1000009...` | Direct function call |
| 14 | `0x836f4b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffeed, 1)` | `(stack, 0xfffffffffffffeed, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x836f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x836f4b` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x836f51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x836f53` | **CBRANCH** | `` | `(ram, 0x836f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x836f5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x836f5d` | **CBRANCH** | `` | `(ram, 0x836f63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x836f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x836f61` | **CBRANCH** | `` | `(ram, 0x836f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x836f63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x836f69` | **CBRANCH** | `` | `(ram, 0x836f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x836f6b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeec, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x836f6f` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x3d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x836f73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8370d0, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x836f73` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x836f73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x836f73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x836f78` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x836f7c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x836f80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x836f87` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x836f8b` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x3a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x836f8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858234, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 43 | `0x836f8f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x836f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x836f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(register, 0x0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x836f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x836f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x836f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x836f8f` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x836f95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x836f97` | **CBRANCH** | `` | `(ram, 0x836f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x836f99` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x836f9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 54 | `0x836f9d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x836f9d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x836f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x836f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x836f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x836f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x836f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x836f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x836f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x836f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x836f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x836f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x836fa4` | **CALL** | `` | `(ram, 0x82b193, 8), (register, 0x0, 4)` | Direct function call |
| 67 | `0x836fa4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x836fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x836fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x836fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x836fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x836fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x836fad` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 74 | `0x836fad` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 75 | `0x836fad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x836fb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x836fb9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 78 | `0x836fb9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 79 | `0x836fb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |