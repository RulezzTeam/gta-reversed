# P-code Listing: `FUN_01158560`

> **Function:** `FUN_01158560` | **Entry:** `0x1158560` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137d70` | `0x1137d70` | — | [method.md](../FUN_01137d70_0x1137d70/method.md) | No |
| `FUN_01138b70` | `0x1138b70` | — | [method.md](../FUN_01138b70_0x1138b70/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115856e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115856f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1158570` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1158575, 4)` | Direct copy/assignment of a value |
| 3 | `0x1158570` | **CALL** | `` | `(ram, 0x1137d70, 8)` | Direct function call |
| 4 | `0x1158570` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1158570` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1158570` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1158570` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1158570` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1158570` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1158570` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1158570` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1158570` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x115857b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x115857c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1158581, 4)` | Direct copy/assignment of a value |
| 15 | `0x115857c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138b70, 8)` | Direct function call |
| 16 | `0x115857c` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115857c` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115857c` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115857c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115857c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115857c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115857c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115857c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115857c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115857c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1158581` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1158584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1158586` | **CBRANCH** | `` | `(ram, 0x11585f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x115858c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1158591` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1158593` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x1545804, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x115859d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x115859d` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115859d` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115859d` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115859d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115859d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115859d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115859d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115859d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115859d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115859d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x11585a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x11585a5` | **CBRANCH** | `` | `(ram, 0x11585d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x11585a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x11585b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x11585b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x11585c2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x11585ca` | **CALLIND** | `` | `(ram, 0x1557952, 4), (const, 0x80000002, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 50 | `0x11585ca` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11585ca` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11585ca` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11585ca` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11585ca` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11585ca` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11585ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11585ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11585ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11585ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11585ca` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x15457fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x11585d0` | **BRANCH** | `` | `(ram, 0x11585da, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x11585d2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (ram, 0x1421e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x11585da` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x11585da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x11585da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x11585da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x11585da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x11585de` | **CALLIND** | `` | `(ram, 0x1557946, 4), (const, 0x80000002, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x11585de` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11585de` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11585de` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11585de` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11585de` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11585de` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11585de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11585de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11585de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11585de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x11585e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x11585e8` | **COPY** | `(ram, 0x1421e40, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x11585f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x11585f5` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 88 | `0x11585f5` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 89 | `0x11585f5` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 90 | `0x11585f5` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 91 | `0x11585f5` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 92 | `0x11585f5` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x11585f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x11585fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x11585fc` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 96 | `0x11585fc` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 97 | `0x11585fc` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 98 | `0x11585fc` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 99 | `0x11585fc` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 100 | `0x11585fc` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |