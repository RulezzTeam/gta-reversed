# P-code Listing: `__fpclass`

> **Function:** `__fpclass` | **Entry:** `0x1166637` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sptype` | `0x1162221` | — | [method.md](../sptype_0x1162221/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| double | double | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166637` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x1166637` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x1166644` | **INT_AND** | `(register, 0x8, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 3 | `0x1166644` | **INT_AND** | `(unique, 0x100000be, 8)` | `(unique, 0x100000de, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 4 | `0x1166644` | **CAST** | `(unique, 0x100000de, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1166646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1166649` | **CBRANCH** | `` | `(ram, 0x1166678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1166653` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162221, 8)` | Direct function call |
| 8 | `0x1166653` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1166658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x116665b` | **CBRANCH** | `` | `(ram, 0x1166671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x116665d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x116665e` | **CBRANCH** | `` | `(ram, 0x116666d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1166660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1166661` | **CBRANCH** | `` | `(ram, 0x1166668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1166665` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1166667` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x1166667` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1166668` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x116666a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 20 | `0x116666a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x116666c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x116666c` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x116666d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x116666f` | **BRANCH** | `` | `(ram, 0x116666a, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1166671` | **COPY** | `(register, 0x0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1166677` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x1166677` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1166678` | **INT_AND** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000e6, 8), (const, 0x8000000000000000, 8)` | Bitwise AND |
| 29 | `0x1166678` | **INT_AND** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000ee, 8), (const, 0x8000000000000000, 8)` | Bitwise AND |
| 30 | `0x1166678` | **INT_AND** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000f6, 8), (const, 0x8000000000000000, 8)` | Bitwise AND |
| 31 | `0x1166678` | **CAST** | `(unique, 0x100000e6, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| 32 | `0x1166678` | **CAST** | `(unique, 0x100000ee, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| 33 | `0x1166678` | **CAST** | `(unique, 0x100000f6, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x116667d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1166682` | **CBRANCH** | `` | `(ram, 0x11666a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1166684` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x1166684` | **INT_AND** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000fe, 8), (const, 0xfffff00000000, 8)` | Bitwise AND |
| 38 | `0x1166684` | **CAST** | `(unique, 0x100000fe, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x116668b` | **CBRANCH** | `` | `(ram, 0x1166693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x116668d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1166691` | **CBRANCH** | `` | `(ram, 0x11666a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1166695` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x1166697` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x1166697` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 45 | `0x1166699` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (const, 0xffffff90, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x116669c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 47 | `0x11666a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x11666a2` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x11666ac` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 8), (ram, 0x153ce08, 8)` | Floating-point equality comparison |
| | | | | | |
| 50 | `0x11666b5` | **CBRANCH** | `` | `(ram, 0x11666c3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x11666b7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x11666b9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x11666b9` | **INT_2COMP** | `(unique, 0x10000043, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 54 | `0x11666bb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x11666be` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 56 | `0x11666c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x11666c2` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x11666c3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x11666c5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x11666c5` | **INT_2COMP** | `(unique, 0x1000004b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 61 | `0x11666c7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4), (const, 0xffffff08, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x11666cc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 63 | `0x11666d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x11666d2` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |