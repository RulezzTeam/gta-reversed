# P-code Listing: `FUN_00cc3940`

> **Function:** `FUN_00cc3940` | **Entry:** `0xcc3940` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| void * | void | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3946` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc394a` | **CBRANCH** | `` | `(ram, 0xcc395e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc394c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc3950` | **CBRANCH** | `` | `(ram, 0xcc395e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0xcc3956` | **CBRANCH** | `` | `(ram, 0xcc395e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc395c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 7 | `0xcc395c` | **CBRANCH** | `` | `(ram, 0xcc3965, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc395e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc3960` | **BRANCH** | `` | `(ram, 0xcc3a41, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc3965` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0xcc396c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xcc3973` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0xcc3984` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xc, 4), (const, 0x0, 4), (s...` | Direct function call |
| | | | | | |
| 14 | `0xcc398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0xcc398c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0xcc398c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0xcc3992` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 18 | `0xcc3992` | **CBRANCH** | `` | `(ram, 0xcc3a3c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0xcc399b` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 20 | `0xcc399b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xcc399e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0xcc39a2` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0xcc39a9` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0xcc39b7` | **INT_AND** | `(unique, 0xa5100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 25 | `0xcc39b7` | **INT_LEFT** | `(register, 0x0, 2)` | `(register, 0x4, 2), (unique, 0xa5100, 1)` | Left bit shift |
| 26 | `0xcc39b7` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0xcc39c1` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 28 | `0xcc39c1` | **CAST** | `(unique, 0x10000061, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 29 | `0xcc39c1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xcc39c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0xcc39cf` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000053, 4)` | Integer addition |
| 32 | `0xcc39cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0xcc39cf` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0xcc39cf` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 35 | `0xcc39cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0xcc39e0` | **PIECE** | `(unique, 0x10000044, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0xcc39ee` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x10000044, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 38 | `0xcc3a01` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000057, 4)` | Integer addition |
| 39 | `0xcc3a01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 40 | `0xcc3a01` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000005b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0xcc3a01` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0xcc3a01` | **INT_RIGHT** | `(unique, 0x1000005b, 2)` | `(register, 0x8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0xcc3a01` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 44 | `0xcc3a01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0xcc3a11` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 46 | `0xcc3a11` | **CAST** | `(unique, 0x10000079, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 47 | `0xcc3a11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0xcc3a14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 49 | `0xcc3a14` | **SUBPIECE** | `(unique, 0x10000046, 1)` | `(register, 0x8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0xcc3a19` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 51 | `0xcc3a23` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 52 | `0xcc3a23` | **CBRANCH** | `` | `(ram, 0xcc3a37, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0xcc3a28` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0xcc3a31` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 55 | `0xcc3a3c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0xcc3a41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0xcc3a44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |