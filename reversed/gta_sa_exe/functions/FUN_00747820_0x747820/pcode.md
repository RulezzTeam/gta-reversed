# P-code Listing: `FUN_00747820`

> **Function:** `FUN_00747820` | **Entry:** `0x747820` | **Total ops:** 363

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582a8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef UINT uint | typedef UINT uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747831` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 1 | `0x747831` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x74783d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x747844` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x74784b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8cf68, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x747852` | **CBRANCH** | `` | `(ram, 0x747b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x747858` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x418, 4)` | Store value to memory address |
| 7 | `0x747858` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x74785e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x747861` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x747861` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x747866` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x74786c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x74786e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x74786e` | **INT_2COMP** | `(unique, 0x10000015, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 15 | `0x747870` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000015, 4), (const, 0xfffffffa, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x747873` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x415, 4)` | Integer addition |
| | | | | | |
| 17 | `0x747879` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 18 | `0x747879` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x74787b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x74787b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 21 | `0x74787b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x74787b` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x74787b` | **INT_RIGHT** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x74787e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x74787e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x747883` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x747889` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x74788b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x74788f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x48c00, 4), (const, 0x419, 4)` | Integer addition |
| | | | | | |
| 30 | `0x747895` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 31 | `0x747895` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x747897` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x74789a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x74789a` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x74789f` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x7478a4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7478a6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x7478aa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0x41b, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7478af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x7478af` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7478b1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7478b1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 43 | `0x7478b1` | **INT_RIGHT** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x7478b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x7478b4` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7478b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x41f, 4)` | Store value to memory address |
| 47 | `0x7478b5` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7478bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7478be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x7478be` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7478bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x411, 4)` | Store value to memory address |
| 52 | `0x7478bf` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7478c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7478c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x7478c8` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7478c9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x414, 4)` | Store value to memory address |
| 57 | `0x7478c9` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x7478cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7478d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x7478d2` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7478d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3e8, 4)` | Store value to memory address |
| 62 | `0x7478d3` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7478d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7478dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x7478dc` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7478e1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x7478e7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7478e9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7478e9` | **INT_2COMP** | `(unique, 0x1000003d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 70 | `0x7478eb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4), (const, 0xffffffec, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x7478ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7478f4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 73 | `0x7478f4` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7478f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7478f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x7478f9` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7478fe` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x747904` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x747906` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x747906` | **INT_2COMP** | `(unique, 0x10000045, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 81 | `0x747908` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000045, 4), (const, 0xfffffff4, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x74790b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x406, 4)` | Integer addition |
| | | | | | |
| 83 | `0x747911` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 84 | `0x747911` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x747913` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x747916` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x747916` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x74791b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x747920` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x747922` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x747922` | **INT_2COMP** | `(unique, 0x1000004d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 92 | `0x747924` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4), (const, 0xfffffff4, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x747927` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x404, 4)` | Integer addition |
| | | | | | |
| 94 | `0x74792c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x74792c` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x74792e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x74792e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 98 | `0x74792e` | **INT_RIGHT** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 99 | `0x747931` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x747931` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x747936` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x74793c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x74793e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x74793e` | **INT_2COMP** | `(unique, 0x10000055, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 105 | `0x747940` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000055, 4), (const, 0xffffffec, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x747943` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40b, 4)` | Integer addition |
| | | | | | |
| 107 | `0x747949` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 108 | `0x747949` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x74794b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x74794e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x74794e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x747953` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x747959` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x74795b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x74795b` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 116 | `0x74795d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000005d, 4), (const, 0xfffffff6, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x747960` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x407, 4)` | Integer addition |
| | | | | | |
| 118 | `0x747966` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 119 | `0x747966` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x747968` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x74796b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x74796b` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x747970` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0x747975` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x747977` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x747977` | **INT_2COMP** | `(unique, 0x10000065, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 127 | `0x747979` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x74797c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40c, 4)` | Integer addition |
| | | | | | |
| 129 | `0x747981` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x747981` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x747983` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x747983` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 133 | `0x747983` | **INT_RIGHT** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x747986` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x747986` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x74798b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x747991` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x747993` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x747993` | **INT_2COMP** | `(unique, 0x1000006d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 140 | `0x747995` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000006d, 4), (const, 0xfffffff4, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x747998` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40a, 4)` | Integer addition |
| | | | | | |
| 142 | `0x74799e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 143 | `0x74799e` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x7479a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7479a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x7479a3` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7479a8` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x7479ae` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x7479b0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7479b0` | **INT_2COMP** | `(unique, 0x10000075, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 151 | `0x7479b2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000075, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x7479b5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x405, 4)` | Integer addition |
| | | | | | |
| 153 | `0x7479bb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 154 | `0x7479bb` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x7479bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7479c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 157 | `0x7479c0` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7479c5` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 159 | `0x7479ca` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x7479cc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x7479cc` | **INT_2COMP** | `(unique, 0x1000007d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 162 | `0x7479ce` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4), (const, 0xffffffe7, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x7479d1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40e, 4)` | Integer addition |
| | | | | | |
| 164 | `0x7479d6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 165 | `0x7479d6` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7479d8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0x7479d8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 168 | `0x7479d8` | **INT_RIGHT** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 169 | `0x7479db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x7479db` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7479e0` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1000000, 4)` | Bitwise AND |
| | | | | | |
| 172 | `0x7479e6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x7479e8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x7479e8` | **INT_2COMP** | `(unique, 0x10000085, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 175 | `0x7479ea` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000085, 4), (const, 0xfffffff3, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x7479ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x403, 4)` | Integer addition |
| | | | | | |
| 177 | `0x7479f3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 178 | `0x7479f3` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x7479f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7479f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x7479f8` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7479f9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x41d, 4)` | Store value to memory address |
| 183 | `0x7479f9` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x7479ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x747a02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x747a02` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x747a03` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x41e, 4)` | Store value to memory address |
| 188 | `0x747a03` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x747a09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x747a0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x747a0c` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x747a0d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x40e, 4)` | Store value to memory address |
| 193 | `0x747a0d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x747a13` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x747a16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x747a16` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x747a17` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x404, 4)` | Store value to memory address |
| 198 | `0x747a17` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x747a1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x747a20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x747a20` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x747a21` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x405, 4)` | Store value to memory address |
| 203 | `0x747a21` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x747a27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x747a2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 206 | `0x747a2a` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x747a2b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x406, 4)` | Store value to memory address |
| 208 | `0x747a2b` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x747a31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x747a34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 211 | `0x747a34` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x747a35` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x407, 4)` | Store value to memory address |
| 213 | `0x747a35` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x747a3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x747a3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x747a3e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x747a3f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x408, 4)` | Store value to memory address |
| 218 | `0x747a3f` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x747a45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x747a48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x747a48` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x747a49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x40a, 4)` | Store value to memory address |
| 223 | `0x747a49` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x747a4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x747a52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 226 | `0x747a52` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x747a53` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x40b, 4)` | Store value to memory address |
| 228 | `0x747a53` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x747a59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x747a5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 231 | `0x747a5c` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x747a5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x40c, 4)` | Store value to memory address |
| 233 | `0x747a5d` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x747a63` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x747a66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 236 | `0x747a66` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x747a67` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x40d, 4)` | Store value to memory address |
| 238 | `0x747a67` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x747a6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x747a70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 241 | `0x747a70` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x747a71` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x400, 4)` | Store value to memory address |
| 243 | `0x747a71` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x747a77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x747a7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 246 | `0x747a7a` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x747a7b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ff, 4)` | Store value to memory address |
| 248 | `0x747a7b` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x747a81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x747a84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x747a84` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x747a85` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x401, 4)` | Store value to memory address |
| 253 | `0x747a85` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x747a8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x747a8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 256 | `0x747a8e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x747a8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x402, 4)` | Store value to memory address |
| 258 | `0x747a8f` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x747a95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x747a98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 261 | `0x747a98` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x747a99` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x403, 4)` | Store value to memory address |
| 263 | `0x747a99` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x747a9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x747aa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 266 | `0x747aa2` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x747aa3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3e9, 4)` | Store value to memory address |
| 268 | `0x747aa3` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x747aa9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x747aac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x747aac` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x747aad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ea, 4)` | Store value to memory address |
| 273 | `0x747aad` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x747ab3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x747ab6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x747ab6` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x747ab7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3eb, 4)` | Store value to memory address |
| 278 | `0x747ab7` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x747abd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x747ac0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x747ac0` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x747ac1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ec, 4)` | Store value to memory address |
| 283 | `0x747ac1` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x747ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x747aca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x747aca` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x747acb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ed, 4)` | Store value to memory address |
| 288 | `0x747acb` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x747ad1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x747ad4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x747ad4` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x747ad5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ee, 4)` | Store value to memory address |
| 293 | `0x747ad5` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x747adb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x747ade` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 296 | `0x747ade` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x747adf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3ef, 4)` | Store value to memory address |
| 298 | `0x747adf` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x747ae5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x747ae8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 301 | `0x747ae8` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x747ae9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f0, 4)` | Store value to memory address |
| 303 | `0x747ae9` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x747aef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x747af2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 306 | `0x747af2` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x747af3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f1, 4)` | Store value to memory address |
| 308 | `0x747af3` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x747af9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x747afc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 311 | `0x747afc` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x747afd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f2, 4)` | Store value to memory address |
| 313 | `0x747afd` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x747b03` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x747b06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x747b06` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x747b07` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f3, 4)` | Store value to memory address |
| 318 | `0x747b07` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x747b0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x747b10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x747b10` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x747b11` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f4, 4)` | Store value to memory address |
| 323 | `0x747b11` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x747b17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x747b1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x747b1a` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x747b1b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x409, 4)` | Store value to memory address |
| 328 | `0x747b1b` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x747b21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x747b24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 331 | `0x747b24` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x747b25` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x410, 4)` | Store value to memory address |
| 333 | `0x747b25` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x747b2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x747b2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 336 | `0x747b2e` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x747b2f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x412, 4)` | Store value to memory address |
| 338 | `0x747b2f` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x747b35` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x747b38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 341 | `0x747b38` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x747b39` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x413, 4)` | Store value to memory address |
| 343 | `0x747b39` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x747b3f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x747b42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 346 | `0x747b42` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x747b46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582a8, 8), (stack, 0xc, 4), (const, 0x2, 4)` | Direct function call |
| 348 | `0x747b46` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x747b4c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x747b54` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| 351 | `0x747b54` | **CBRANCH** | `` | `(ram, 0x747b58, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x747b56` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 353 | `0x747b56` | **INDIRECT** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x747b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 355 | `0x747b58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 356 | `0x747b58` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x747b5e` | **CBRANCH** | `` | `(ram, 0x74787b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x747b64` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 359 | `0x747b64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x747b64` | **MULTIEQUAL** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4), (ram, 0xc8cf68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x747b67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x747b67` | **COPY** | `(ram, 0xc8cf68, 4)` | `(ram, 0xc8cf68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |