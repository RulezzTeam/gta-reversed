# P-code Listing: `FUN_00825336`

> **Function:** `FUN_00825336` | **Entry:** `0x825336` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_strcspn` | `0x8305a0` | — | [method.md](../strcspn_0x8305a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825336` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x825346` | **CALL** | `` | `(ram, 0x82d4c0, 8), (stack, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 2 | `0x82534e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x825353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x825355` | **CBRANCH** | `` | `(ram, 0x825372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x825357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x825359` | **CBRANCH** | `` | `(ram, 0x825379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82535b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x82535e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x82535e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x825361` | **CBRANCH** | `` | `(ram, 0x825379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x825364` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x82536b` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 13 | `0x825379` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82537e` | **BRANCH** | `` | `(ram, 0x8253eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x825380` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x825384` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x825387` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x825389` | **CBRANCH** | `` | `(ram, 0x82539c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82538b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x82538e` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x825390` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x825393` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x825393` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82539c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x8253a0` | **CBRANCH** | `` | `(ram, 0x8253b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x8253a2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x8253a5` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x8253a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x8253aa` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8253b0` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x8253b3` | **BRANCH** | `` | `(ram, 0x8253d2, 1)` | Unconditional jump to target address |
| 32 | `0x8253b3` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x8253b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x8253b9` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x8253bb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x8253be` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x8253c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x8253c2` | **CBRANCH** | `` | `(ram, 0x8253c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x8253c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x8253c7` | **CBRANCH** | `` | `(ram, 0x8253fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x8253cd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x8253cd` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x8253d4` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0xffffffffffffffe4, 4), (regi...` | Direct function call |
| 44 | `0x8253d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x8253dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x8253df` | **CBRANCH** | `` | `(ram, 0x825404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8253e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x8253e3` | **CBRANCH** | `` | `(ram, 0x825404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8253e5` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x8253e5` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 51 | `0x8253e5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x8253e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x8253eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x8253eb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x8253f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8305a0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 56 | `0x8253f1` | **COPY** | `(unique, 0x100000b2, 4)` | `(const, 0x888248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x8253f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x8253fa` | **CBRANCH** | `` | `(ram, 0x825380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 64 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 65 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 66 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x825400` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x825403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |