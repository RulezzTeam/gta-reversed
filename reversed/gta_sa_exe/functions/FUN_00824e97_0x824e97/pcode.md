# P-code Listing: `FUN_00824e97`

> **Function:** `FUN_00824e97` | **Entry:** `0x824e97` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sptype` | `0x82df5e` | — | [method.md](../sptype_0x82df5e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824e97` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x824e97` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x824ea4` | **INT_AND** | `(register, 0x8, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 3 | `0x824ea4` | **INT_AND** | `(unique, 0x100000b6, 4)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x824ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x824ea9` | **CBRANCH** | `` | `(ram, 0x824ed8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x824eb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8)` | Direct function call |
| | | | | | |
| 7 | `0x824eb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x824ebb` | **CBRANCH** | `` | `(ram, 0x824ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x824ebd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x824ebe` | **CBRANCH** | `` | `(ram, 0x824ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x824ec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x824ec1` | **CBRANCH** | `` | `(ram, 0x824ec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x824ec5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x824ec7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x824ec8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x824eca` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 17 | `0x824eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x824ecc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x824ecd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x824ecf` | **BRANCH** | `` | `(ram, 0x824eca, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x824ed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x824ed7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x824ed8` | **INT_AND** | `(unique, 0x100000ba, 4)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 24 | `0x824ed8` | **INT_AND** | `(unique, 0x100000be, 4)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 25 | `0x824ed8` | **INT_AND** | `(unique, 0x100000c2, 4)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x824edd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x824ee2` | **CBRANCH** | `` | `(ram, 0x824f03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x824ee4` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 29 | `0x824ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x824eeb` | **CBRANCH** | `` | `(ram, 0x824ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x824eed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x824ef1` | **CBRANCH** | `` | `(ram, 0x824f03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x824ef5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x824ef7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x824ef7` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 36 | `0x824ef9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (const, 0xffffff90, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x824efc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 38 | `0x824f02` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x824f03` | **PIECE** | `(unique, 0x1000007f, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 40 | `0x824f03` | **PIECE** | `(unique, 0x10000077, 8)` | `(stack, 0xa, 2), (unique, 0x1000007f, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x824f06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 42 | `0x824f06` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x824f13` | **CBRANCH** | `` | `(ram, 0x824f21, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x824f15` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x824f17` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x824f17` | **INT_2COMP** | `(unique, 0x10000053, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 47 | `0x824f19` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x824f1c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 49 | `0x824f20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x824f21` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x824f23` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x824f23` | **INT_2COMP** | `(unique, 0x1000005b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 53 | `0x824f25` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4), (const, 0xffffff08, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x824f2a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 55 | `0x824f30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |