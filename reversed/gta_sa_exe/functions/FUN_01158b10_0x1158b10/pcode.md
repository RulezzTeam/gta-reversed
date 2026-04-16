# P-code Listing: `FUN_01158b10`

> **Function:** `FUN_01158b10` | **Entry:** `0x1158b10` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155783e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| int[584] | int[584 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158b1f` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x1158b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1158b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1158b27` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 4 | `0x1158b33` | **COPY** | `(stack, 0xfffffffffffff5c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1158b37` | **COPY** | `(stack, 0xfffffffffffff5c4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1158b3e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x24c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1158b43` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1158b43` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100000c7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1158b43` | **COPY** | `(unique, 0x10000117, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1158b47` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x1158b47` | **CBRANCH** | `` | `(ram, 0x1158b49, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x1158b47` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x1158b47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x1158b47` | **BRANCH** | `` | `(ram, 0x1158b47, 1)` | Unconditional jump to target address |
| 15 | `0x1158b47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1158b47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1158b47` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1158b47` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1158b49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff5b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1158b53` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1158b53` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100000cf, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1158b58` | **COPY** | `(stack, 0xfffffffffffff594, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1158b5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1158b65` | **COPY** | `(stack, 0xfffffffffffff5b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1158b73` | **COPY** | `(stack, 0xfffffffffffff5bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1158b7b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (unique, 0x17200, 4), (const, 0x2403...` | Indirect (virtual/computed) function call |
| 27 | `0x1158b7b` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1158b7b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1158b7b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1158b7b` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff594, 4)` | `(stack, 0xfffffffffffff594, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff5b4, 4)` | `(stack, 0xfffffffffffff5b4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff5b8, 4)` | `(register, 0x4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff5bc, 4)` | `(stack, 0xfffffffffffff5bc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff5c0, 4)` | `(stack, 0xfffffffffffff5c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1158b7b` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1158b81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1158b83` | **CBRANCH** | `` | `(ram, 0x1158bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1158b85` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x1158b85` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1158b85` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1158b85` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1158b85` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1158b85` | **INDIRECT** | `(stack, 0xfffffffffffff5b4, 4)` | `(stack, 0xfffffffffffff5b4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1158b85` | **INDIRECT** | `(stack, 0xfffffffffffff5b8, 4)` | `(stack, 0xfffffffffffff5b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1158b85` | **INDIRECT** | `(stack, 0xfffffffffffff5bc, 4)` | `(stack, 0xfffffffffffff5bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1158b85` | **INDIRECT** | `(stack, 0xfffffffffffff5c0, 4)` | `(stack, 0xfffffffffffff5c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1158b85` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1158b92` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1158ba4` | **CALLIND** | `` | `(ram, 0x155783e, 4), (const, 0x1000, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 51 | `0x1158ba4` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1158ba4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1158ba4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1158ba4` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1158ba4` | **INDIRECT** | `(stack, 0xfffffffffffff5b4, 4)` | `(stack, 0xfffffffffffff5b4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1158ba4` | **INDIRECT** | `(stack, 0xfffffffffffff5b8, 4)` | `(stack, 0xfffffffffffff5b8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1158ba4` | **INDIRECT** | `(stack, 0xfffffffffffff5bc, 4)` | `(stack, 0xfffffffffffff5bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1158ba4` | **INDIRECT** | `(stack, 0xfffffffffffff5c0, 4)` | `(stack, 0xfffffffffffff5c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1158ba4` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1158baa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1158bb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x1158bb4` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 63 | `0x1158bb4` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 64 | `0x1158bb4` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 65 | `0x1158bb4` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1158bb5` | **SUBPIECE** | `(stack, 0xfffffffffffff5a8, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x1158bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x1158bbb` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1158bbd` | **SUBPIECE** | `(stack, 0xfffffffffffff5a9, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x1158bbd` | **INT_RIGHT** | `(unique, 0x100000df, 4)` | `(unique, 0x10000123, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x1158bbd` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1158bc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5a9, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x1158bc5` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1158bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5aa, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 75 | `0x1158bc7` | **SUBPIECE** | `(stack, 0xfffffffffffff5aa, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x1158bc7` | **INT_RIGHT** | `(unique, 0x100000e3, 4)` | `(unique, 0x10000127, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x1158bc7` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x1158bcb` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1158bcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5ab, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 80 | `0x1158bcd` | **SUBPIECE** | `(stack, 0xfffffffffffff5ab, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x1158bcd` | **INT_RIGHT** | `(unique, 0x100000e7, 4)` | `(unique, 0x1000012b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x1158bcd` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1158bd1` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x1158bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5ac, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 85 | `0x1158bd3` | **SUBPIECE** | `(stack, 0xfffffffffffff5ac, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 86 | `0x1158bd7` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x1158bd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5ad, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 88 | `0x1158bd9` | **SUBPIECE** | `(stack, 0xfffffffffffff5ad, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x1158bd9` | **INT_RIGHT** | `(unique, 0x100000eb, 4)` | `(unique, 0x1000012f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x1158bd9` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1158bdd` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1158bdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5ae, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 93 | `0x1158bdf` | **SUBPIECE** | `(stack, 0xfffffffffffff5ae, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x1158bdf` | **INT_RIGHT** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000133, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x1158bdf` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1158be3` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1158be5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5af, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 98 | `0x1158be5` | **SUBPIECE** | `(stack, 0xfffffffffffff5af, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x1158be5` | **INT_RIGHT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000137, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x1158be5` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x1158be9` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1158beb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5b0, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x1158bef` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1158bf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5b1, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x1158bf5` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1158bf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5b2, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1158bfb` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1158c01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x1158c03` | **CBRANCH** | `` | `(ram, 0x1158c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1158c05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff5b7, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 111 | `0x1158c05` | **SUBPIECE** | `(stack, 0xfffffffffffff5b7, 1)` | `(stack, 0xfffffffffffff5b4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 112 | `0x1158c0a` | **CBRANCH** | `` | `(ram, 0x1158c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1158c0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x1158c16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x1158c16` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 116 | `0x1158c16` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 117 | `0x1158c16` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 118 | `0x1158c16` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1158c20` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff594, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 120 | `0x1158c23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff5a8, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x1158c23` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| 122 | `0x1158c23` | **COPY** | `(unique, 0x1000010f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 123 | `0x1158c23` | **CAST** | `(unique, 0x1000013b, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x1158c27` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x1158c27` | **CBRANCH** | `` | `(ram, 0x1158c29, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x1158c27` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 127 | `0x1158c27` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 128 | `0x1158c27` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 129 | `0x1158c27` | **BRANCH** | `` | `(ram, 0x1158c27, 1)` | Unconditional jump to target address |
| 130 | `0x1158c27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1158c27` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1158c27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1158c27` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1158c27` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1158c27` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1158c27` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1158c27` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1158c27` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1158c27` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1158c27` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1158c27` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x1158c27` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x1158c27` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 144 | `0x1158c27` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1158c2b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff594, 4), (const, 0x3, 4)` | Bitwise AND |
| 146 | `0x1158c2b` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 147 | `0x1158c2b` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1158c2e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x1158c2e` | **CBRANCH** | `` | `(ram, 0x1158c30, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x1158c2e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x1158c2e` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x1158c2e` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x1158c2e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000014f, 4)` | Load value from memory address |
| 154 | `0x1158c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000153, 4), (unique, 0x12...` | Store value to memory address |
| 155 | `0x1158c2e` | **BRANCH** | `` | `(ram, 0x1158c2e, 1)` | Unconditional jump to target address |
| 156 | `0x1158c2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1158c2e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1158c2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1158c2e` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1158c2e` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1158c2e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1158c2e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1158c2e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1158c2e` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1158c2e` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1158c2e` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1158c2e` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 168 | `0x1158c2e` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 169 | `0x1158c2e` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 170 | `0x1158c2e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| 171 | `0x1158c2e` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 172 | `0x1158c2e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| 173 | `0x1158c2e` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 174 | `0x1158c2e` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x1158c30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x1158c37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 177 | `0x1158c37` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 178 | `0x1158c37` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 179 | `0x1158c37` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 180 | `0x1158c37` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x1158c39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x1158c42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x1158c42` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 184 | `0x1158c42` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 185 | `0x1158c42` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 186 | `0x1158c42` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |