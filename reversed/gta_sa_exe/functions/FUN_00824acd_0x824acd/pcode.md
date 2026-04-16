# P-code Listing: `FUN_00824acd`

> **Function:** `FUN_00824acd` | **Entry:** `0x824acd` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `__sptype` | `0x82df5e` | — | [method.md](../sptype_0x82df5e/method.md) | No |
| `__handle_qnan1` | `0x82e64d` | — | [method.md](../handle_qnan1_0x82e64d/method.md) | No |
| `FUN_0082e6ff` | `0x82e6ff` | — | [method.md](../FUN_0082e6ff_0x82e6ff/method.md) | No |
| `FUN_0082dfb9` | `0x82dfb9` | — | [method.md](../FUN_0082dfb9_0x82dfb9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824acd` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x824acd` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x824ade` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8), (const, 0x133f, 4), (const, 0xffff, 4)` | Direct function call |
| 3 | `0x824ade` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x824ade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x824ae3` | **PIECE** | `(unique, 0x10000113, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 6 | `0x824ae3` | **PIECE** | `(unique, 0x10000205, 8)` | `(stack, 0xa, 2), (unique, 0x10000113, 6)` | Concatenate two values into a larger one |
| 7 | `0x824ae3` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x824aeb` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x824aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x824af5` | **CBRANCH** | `` | `(ram, 0x824b51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x824af9` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x824af9` | **INT_RIGHT** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000021d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x824af9` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x824afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 15 | `0x824afc` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x824b05` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x824b05` | **CBRANCH** | `` | `(ram, 0x824b34, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x824b0a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 19 | `0x824b0a` | **CBRANCH** | `` | `(ram, 0x824b29, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x824b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x824b0f` | **CBRANCH** | `` | `(ram, 0x824b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x824b1c` | **CALL** | `(unique, 0x1000022d, 10)` | `(ram, 0x82e64d, 8)` | Direct function call |
| 23 | `0x824b1c` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x824b1c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000022d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x824b2b` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 26 | `0x824b2b` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x824b32` | **BRANCH** | `` | `(ram, 0x824bac, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x824b34` | **PIECE** | `(unique, 0x1000012f, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 29 | `0x824b34` | **PIECE** | `(unique, 0x10000127, 8)` | `(stack, 0xa, 2), (unique, 0x1000012f, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x824b38` | **FLOAT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000237, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 31 | `0x824b38` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x824b45` | **PIECE** | `(unique, 0x100001db, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 33 | `0x824b45` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xa, 2), (unique, 0x100001db, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 34 | `0x824b4d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x824b4f` | **BRANCH** | `` | `(ram, 0x824b78, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x824b51` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 37 | `0x824b5c` | **CBRANCH** | `` | `(ram, 0x824b82, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x824b68` | **FLOAT_NEG** | `(unique, 0x100001bb, 8)` | `(ram, 0x8e3598, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 39 | `0x824b76` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x824b78` | **CALL** | `(unique, 0x1000023f, 10)` | `(ram, 0x82e6ff, 8), (stack, 0xffffffffffffffd4, 4), (cons...` | Direct function call |
| 41 | `0x824b78` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x824b78` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x824b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x824b78` | **MULTIEQUAL** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000095, 8), (unique, 0x100001bb, 8)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x824b78` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000023f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x824b82` | **PIECE** | `(unique, 0x10000159, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 47 | `0x824b82` | **PIECE** | `(unique, 0x10000151, 8)` | `(stack, 0xa, 2), (unique, 0x10000159, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0x824b85` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x824b8b` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x824b8b` | **INT_RIGHT** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000151, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x824b8e` | **CALL** | `` | `(ram, 0x82dfb9, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 52 | `0x824b8e` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x824b8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x824b98` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 55 | `0x824b9c` | **INT2FLOAT** | `(unique, 0x100000fd, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 56 | `0x824ba1` | **SUBPIECE** | `(stack, 0x4, 4)` | `(unique, 0x100000fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x824ba1` | **SUBPIECE** | `(stack, 0x8, 2)` | `(unique, 0x100001f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x824ba1` | **SUBPIECE** | `(stack, 0xa, 2)` | `(unique, 0x100001fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x824ba1` | **INT_RIGHT** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000020d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x824ba1` | **INT_RIGHT** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000215, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x824ba1` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 62 | `0x824ba1` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x824ba4` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 64 | `0x824ba4` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x824bac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000225, 8)` | P-code operation |
| 66 | `0x824bac` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x824bac` | **PIECE** | `(unique, 0x10000167, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 68 | `0x824bac` | **PIECE** | `(unique, 0x1000015f, 8)` | `(stack, 0xa, 2), (unique, 0x10000167, 6)` | Concatenate two values into a larger one |
| 69 | `0x824bac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x824bac` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x824bac` | **MULTIEQUAL** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (stack, 0xa, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x824bac` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x824baf` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 74 | `0x824baf` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 75 | `0x824baf` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 76 | `0x824baf` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x824bb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 78 | `0x824bb2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 79 | `0x824bb2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 80 | `0x824bb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 81 | `0x824bb2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 82 | `0x824bb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |