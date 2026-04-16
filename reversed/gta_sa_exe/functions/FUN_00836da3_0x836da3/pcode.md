# P-code Listing: `FUN_00836da3`

> **Function:** `FUN_00836da3` | **Entry:** `0x836da3` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00836d6c` | `0x836d6c` | — | [method.md](../FUN_00836d6c_0x836d6c/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `?` | `0x85814c` | — | — | No |
| `?` | `0x858244` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836da3` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x836db1` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2 | `0x836db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x836dbd` | **CBRANCH** | `` | `(ram, 0x836e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x836dc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836d6c, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x836dc0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x836dc0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x836dc0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x836dc0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x836dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x836dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x836dc8` | **CBRANCH** | `` | `(ram, 0x836df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x836dca` | **CALL** | `(unique, 0x100000fb, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 13 | `0x836dca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x836dca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x836dca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x836dca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x836dca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x836dca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x836dcf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xf, 4)` | Store value to memory address |
| 20 | `0x836dcf` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x836dd5` | **CALL** | `(unique, 0x100000ff, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 22 | `0x836dd5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x836dd5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x836dd5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x836dd5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x836dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x836dd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x836dda` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xd, 4)` | Store value to memory address |
| 29 | `0x836dda` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x836de0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x836de2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x836de2` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 33 | `0x836de2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x836de2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x836def` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x836def` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 37 | `0x836def` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 38 | `0x836def` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x836def` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 40 | `0x836def` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x836df4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x836df8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x836e04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x836e07` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x40, 1)` | Integer addition |
| 45 | `0x836e07` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x836e0e` | **PIECE** | `(stack, 0x4, 2)` | `(const, 0x3a, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x836e12` | **PIECE** | `(stack, 0x4, 3)` | `(const, 0x2e, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 48 | `0x836e12` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(stack, 0x4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x836e16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85814c, 8), (unique, 0x10000103, 4), (const, 0x10...` | Direct function call |
| 50 | `0x836e16` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x836e16` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x836e16` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x836e16` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x836e16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x836e16` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x836e1c` | **BRANCH** | `` | `(ram, 0x836e30, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x836e1e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x836e2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858244, 8), (const, 0x104, 4), (unique, 0x6800, 4)` | Direct function call |
| 59 | `0x836e2a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x836e2a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x836e2a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x836e2a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x836e2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x836e30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x836e30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x836e30` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x836e30` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x836e30` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x836e30` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x836e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x836e32` | **CBRANCH** | `` | `(ram, 0x836de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x836e34` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x836e3a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x105, 4)` | Unsigned integer less-than (<) |
| 74 | `0x836e3a` | **CBRANCH** | `` | `(ram, 0x836de0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x836e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x836e41` | **CBRANCH** | `` | `(ram, 0x836e68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x836e46` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000113, 4), (unique, 0x10000117, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x836e46` | **CBRANCH** | `` | `(ram, 0x836e4b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x836e46` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x836e46` | **CAST** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 81 | `0x836e46` | **CAST** | `(unique, 0x10000117, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x836e48` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x836e4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x836e4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 85 | `0x836e4c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x836e4c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x836e4c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x836e4c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x836e4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x836e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x836e56` | **CBRANCH** | `` | `(ram, 0x836e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x836e56` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x836e58` | **CALL** | `(unique, 0x1000011b, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 94 | `0x836e58` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x836e58` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x836e58` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x836e58` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x836e58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x836e58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x836e5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xc, 4)` | Store value to memory address |
| 101 | `0x836e5d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x836e63` | **BRANCH** | `` | `(ram, 0x836de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x836e6b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | Signed integer less-than-or-equal (<=) |
| 104 | `0x836e6b` | **CBRANCH** | `` | `(ram, 0x836e7d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x836e6b` | **COPY** | `(unique, 0x100000f7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 106 | `0x836e6b` | **CAST** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 107 | `0x836e6b` | **CAST** | `(unique, 0x1000010b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x836e6d` | **CALL** | `(unique, 0x1000010f, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 109 | `0x836e6d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x836e6d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x836e6d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x836e6d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x836e6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x836e6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x836e72` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x22, 4)` | Store value to memory address |
| 116 | `0x836e72` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x836e78` | **BRANCH** | `` | `(ram, 0x836de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x836e7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x836e7d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x836e7d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x836e7d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x836e7d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x836e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x836e7d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x836e85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826590, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 126 | `0x836e85` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x836e85` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x836e85` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x836e85` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x836e85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |