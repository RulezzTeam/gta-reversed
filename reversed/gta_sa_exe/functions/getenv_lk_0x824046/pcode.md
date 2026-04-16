# P-code Listing: `__getenv_lk`

> **Function:** `__getenv_lk` | **Entry:** `0x824046` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082c3ec` | `0x82c3ec` | — | [method.md](../FUN_0082c3ec_0x82c3ec/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `__mbsnbicoll` | `0x82c39e` | — | [method.md](../mbsnbicoll_0x82c39e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uchar * | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d424, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x824054` | **CBRANCH** | `` | `(ram, 0x82405a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x824056` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x824059` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x824059` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 5 | `0x824059` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 6 | `0x824059` | **COPY** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82405a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x82405e` | **CBRANCH** | `` | `(ram, 0x82407b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x824060` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x824066` | **CBRANCH** | `` | `(ram, 0x8240b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x824068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c3ec, 8)` | Direct function call |
| 12 | `0x824068` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x824068` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x824068` | **INDIRECT** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x82406d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82406f` | **CBRANCH** | `` | `(ram, 0x8240b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x824077` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x824079` | **CBRANCH** | `` | `(ram, 0x8240b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82407b` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x82407b` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x82407b` | **MULTIEQUAL** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (ram, 0xc9d424, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x82407b` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x82407f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x824081` | **CBRANCH** | `` | `(ram, 0x8240b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x824084` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x1000007b, 4)` | Direct function call |
| 26 | `0x824084` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x824084` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x824084` | **INDIRECT** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x824084` | **CAST** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82408c` | **BRANCH** | `` | `(ram, 0x8240b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x82408f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x82408f` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x82408f` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82408f` | **INDIRECT** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x824097` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 36 | `0x824097` | **CBRANCH** | `` | `(ram, 0x8240b0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x824099` | **LOAD** | `(unique, 0x10000083, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 38 | `0x824099` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x82409b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x82409b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x82409b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x82409f` | **CBRANCH** | `` | `(ram, 0x8240b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x8240a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c39e, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 44 | `0x8240a4` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8240a4` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8240a4` | **INDIRECT** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x8240ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x8240ae` | **CBRANCH** | `` | `(ram, 0x8240bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8240b0` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x8240b0` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x8240b0` | **MULTIEQUAL** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (ram, 0xc9d424, 4), (ram, 0xc9d424, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x8240b0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x8240b3` | **LOAD** | `(unique, 0x1000007f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 54 | `0x8240b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x8240b3` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x8240b3` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x8240b3` | **MULTIEQUAL** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (ram, 0xc9d424, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x8240b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x8240b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x8240b7` | **CBRANCH** | `` | `(ram, 0x82408e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x8240b9` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x8240b9` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x8240b9` | **MULTIEQUAL** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4), (ram, 0xc9d424, 4), (ram, 0xc9d424, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x8240bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x8240bb` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 66 | `0x8240bb` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 67 | `0x8240bb` | **COPY** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4)` | Direct copy/assignment of a value |
| 68 | `0x8240bb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x8240be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x8240be` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 71 | `0x8240be` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 72 | `0x8240be` | **COPY** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4)` | Direct copy/assignment of a value |
| 73 | `0x8240be` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 74 | `0x8240be` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 75 | `0x8240be` | **COPY** | `(ram, 0xc9d424, 4)` | `(ram, 0xc9d424, 4)` | Direct copy/assignment of a value |
| 76 | `0x8240be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 77 | `0x8240bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x8240c1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x8240c1` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |