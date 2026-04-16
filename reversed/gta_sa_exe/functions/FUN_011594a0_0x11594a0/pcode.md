_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_011594a0`

> **Function:** `FUN_011594a0` | **Entry:** `0x11594a0` | **Total ops:** 1778

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155785a, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000037e, 4)` | — | — | Yes |
| `FUN_01158670` | `0x1158670` | — | [method.md](../FUN_01158670_0x1158670/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155784e, 4)` | — | — | Yes |
| `FUN_01159380` | `0x1159380` | — | [method.md](../FUN_01159380_0x1159380/method.md) | No |
| `?` | `(unique, 0x10000382, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `FUN_01138bd0` | `0x1138bd0` | — | [method.md](../FUN_01138bd0_0x1138bd0/method.md) | No |
| `FUN_01138c30` | `0x1138c30` | — | [method.md](../FUN_01138c30_0x1138c30/method.md) | No |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined * | undefined | — |
| undefined4 *[7] | undefined4 *[7 | — |
| char[4] | char[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11594ab` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x11594b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11594ba` | **COPY** | `(stack, 0xffffffffffffec18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11594e5` | **COPY** | `(stack, 0xffffffffffffec38, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11594ea` | **COPY** | `(stack, 0xffffffffffffec39, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11594ef` | **COPY** | `(stack, 0xffffffffffffec3a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11594f4` | **COPY** | `(stack, 0xffffffffffffec3b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11594fe` | **SUBPIECE** | `(stack, 0xffffffffffffec3e, 2)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x11594fe` | **PIECE** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3e, 2), (const, 0x24, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x1159503` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (ram, 0x1421e30, 4)` | Signed integer less-than (<) |
| 9 | `0x1159503` | **CBRANCH** | `` | `(ram, 0x115952f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1159505` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(register, 0x10, 4), (const, 0xffffec34, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x1159505` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x115950a` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x115950f` | **COPY** | `(stack, 0xffffffffffffebfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1159511` | **PTRSUB** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x0, 4), (const, 0x1545864, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1159516` | **COPY** | `(stack, 0xffffffffffffebf4, 4)` | `(const, 0x80000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x115951b` | **COPY** | `(stack, 0xffffffffffffebf0, 4)` | `(const, 0x1159521, 4)` | Direct copy/assignment of a value |
| 17 | `0x115951b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x115951b` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115951b` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115951b` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115951b` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115951b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115951b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115951b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115951b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x115951b` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x115951b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115951b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115951b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115951b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x7600, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115951b` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115951b` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115951b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1159521` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x1159523` | **CBRANCH** | `` | `(ram, 0x115952f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1159525` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x115952e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x115952e` | **COPY** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4)` | Direct copy/assignment of a value |
| 65 | `0x115952e` | **COPY** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4)` | Direct copy/assignment of a value |
| 66 | `0x115952e` | **COPY** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4)` | Direct copy/assignment of a value |
| 67 | `0x115952e` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 68 | `0x115952e` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 69 | `0x115952e` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 70 | `0x115952e` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 71 | `0x115952e` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 72 | `0x115952e` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 73 | `0x115952e` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 74 | `0x115952e` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 75 | `0x115952e` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 76 | `0x115952e` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x115952f` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x115952f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x1159540` | **COPY** | `(register, 0x0, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1159548` | **PIECE** | `(stack, 0xffffffffffffec14, 4)` | `(const, 0x41, 1), (stack, 0xffffffffffffec14, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 117 | `0x1159550` | **COPY** | `(unique, 0x1000038a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1159554` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1159554` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000038a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1159554` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (stack, 0xffffffffffffebf...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec18, 4)` | `(stack, 0xffffffffffffec18, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (stack, 0xffffffffffffecb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1159554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x115955c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x1159560` | **PTRSUB** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x0, 4), (const, 0x154587c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x1159566` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x115956c, 4)` | Direct copy/assignment of a value |
| 163 | `0x1159566` | **CALLIND** | `` | `(ram, 0x155785a, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x1159566` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1159566` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1159566` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1159566` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1159566` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1159566` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1159566` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1159566` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1159566` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1159566` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1159566` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1159566` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1159566` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(unique, 0x7600, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(unique, 0x100003aa, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1159566` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1159566` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1159566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1159566` | **COPY** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003bb, 4)` | Direct copy/assignment of a value |
| 208 | `0x1159566` | **CAST** | `(unique, 0x100003bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x115956f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x1159574` | **INT_AND** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bf, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 211 | `0x1159574` | **CAST** | `(unique, 0x100003bf, 4)` | `(stack, 0xffffffffffffec54, 4)` | Type cast without changing bit representation |
| 212 | `0x1159574` | **CAST** | `(stack, 0xffffffffffffec54, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x1159579` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x115957f, 4)` | Direct copy/assignment of a value |
| 214 | `0x1159579` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4)` | Indirect (virtual/computed) function call |
| 215 | `0x1159579` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1159579` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1159579` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1159579` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1159579` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1159579` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1159579` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1159579` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1159579` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1159579` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1159579` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1159579` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1159579` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x7600, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1159579` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1159579` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1159579` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1159579` | **COPY** | `(unique, 0x1000037e, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x115957f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x1159582` | **CBRANCH** | `` | `(ram, 0x115993f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x115958f` | **SUBPIECE** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec54, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 262 | `0x115958f` | **SUBPIECE** | `(stack, 0xffffffffffffec54, 2)` | `(stack, 0xffffffffffffec54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 263 | `0x115958f` | **INT_ZEXT** | `(stack, 0xffffffffffffec54, 3)` | `(stack, 0xffffffffffffec54, 2)` | Zero-extend integer to a larger bit-width |
| 264 | `0x115958f` | **PIECE** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | Concatenate two values into a larger one |
| | | | | | |
| 265 | `0x1159594` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x1421e30, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 266 | `0x1159594` | **CBRANCH** | `` | `(ram, 0x11595a5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x1159596` | **COPY** | `(stack, 0xffffffffffffec40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x115959e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x11595a3` | **BRANCH** | `` | `(ram, 0x11595b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x11595a5` | **COPY** | `(stack, 0xffffffffffffec40, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x11595ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x11595b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x11595b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x11595bc` | **COPY** | `(stack, 0xffffffffffffec04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x11595be` | **COPY** | `(stack, 0xffffffffffffec00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x11595c0` | **COPY** | `(stack, 0xffffffffffffebfc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x11595c2` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x11595c4` | **COPY** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffec40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x11595c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x11595cb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 281 | `0x11595cb` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x11595cb` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11595cb` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x11595cb` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x11595cb` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x11595cb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x11595cb` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11595cb` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11595cb` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11595cb` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11595cb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11595cb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11595cb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(register, 0x0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11595cb` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11595cb` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11595cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x11595cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x11595d4` | **CBRANCH** | `` | `(ram, 0x1159606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x11595e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x11595e8` | **CALLIND** | `(unique, 0x100003f3, 4)` | `(unique, 0x1000037e, 4), (unique, 0x7600, 4), (const, 0x8...` | Indirect (virtual/computed) function call |
| 328 | `0x11595e8` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x11595e8` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x11595e8` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x11595e8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11595e8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11595e8` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11595e8` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11595e8` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11595e8` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11595e8` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11595e8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11595e8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11595e8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x11595e8` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x11595e8` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11595e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11595e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x11595ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x11595ec` | **CBRANCH** | `` | `(ram, 0x1159975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x11595f8` | **COPY** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffec54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x11595f9` | **COPY** | `(stack, 0xffffffffffffebf8, 4)` | `(const, 0x11595fe, 4)` | Direct copy/assignment of a value |
| 376 | `0x11595f9` | **CALL** | `` | `(ram, 0x1158670, 8)` | Direct function call |
| 377 | `0x11595f9` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x11595f9` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11595f9` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11595f9` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11595f9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11595f9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11595f9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11595f9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11595f9` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11595f9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11595f9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11595f9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11595f9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(register, 0x0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(unique, 0x100003a6, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11595f9` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11595f9` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11595f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11595f9` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003fb, 4)` | Direct copy/assignment of a value |
| 421 | `0x11595f9` | **CAST** | `(unique, 0x100003fb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x1159601` | **BRANCH** | `` | `(ram, 0x1159900, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x1159608` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x115960d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x115960d` | **COPY** | `(unique, 0x1000039e, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x1159614` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x1159614` | **CBRANCH** | `` | `(ram, 0x1159616, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 428 | `0x1159614` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 429 | `0x1159614` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x1159614` | **BRANCH** | `` | `(ram, 0x1159614, 1)` | Unconditional jump to target address |
| 431 | `0x1159614` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1159614` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039e, 4), (unique, 0x100003a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1159614` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1159614` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x1159614` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x1159614` | **COPY** | `(unique, 0x100003a2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x1159616` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x115961b` | **COPY** | `(stack, 0xffffffffffffebe0, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x1159620` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x1159628` | **COPY** | `(stack, 0xffffffffffffebdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x115962a` | **COPY** | `(stack, 0xffffffffffffebd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x1159632` | **CALLIND** | `` | `(ram, 0x155783a, 4), (register, 0x0, 4), (const, 0x41018,...` | Indirect (virtual/computed) function call |
| 443 | `0x1159632` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1159632` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1159632` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1159632` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1159632` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1159632` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1159632` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1159632` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1159632` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1159632` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1159632` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1159632` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1159632` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebd4, 4)` | `(stack, 0xffffffffffffebd4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebdc, 4)` | `(unique, 0x7f00, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebe0, 4)` | `(stack, 0xffffffffffffebe0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebe4, 4)` | `(unique, 0x7600, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1159632` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1159632` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1159632` | **INDIRECT** | `(stack, 0xffffffffffffebdb, 1)` | `(stack, 0xffffffffffffebdb, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x115963e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x1159643` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x1159645` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x1159645` | **CBRANCH** | `` | `(ram, 0x1159647, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 495 | `0x1159645` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 496 | `0x1159645` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x1159645` | **BRANCH** | `` | `(ram, 0x1159645, 1)` | Unconditional jump to target address |
| 498 | `0x1159645` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x1159645` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000396, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x1159645` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (ram, 0x1421e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x1159645` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (ram, 0x1422f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x1159645` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (ram, 0x1422f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x1159645` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1159645` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1159645` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1159645` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1159645` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1159645` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1159645` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1159645` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1159645` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1159645` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1159645` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1159645` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x1159645` | **COPY** | `(unique, 0x1000039a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x1159647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 529 | `0x1159647` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1159647` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1159647` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1159647` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1159647` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1159647` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1159647` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1159647` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1159647` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1159647` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1159647` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1159647` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1159647` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1159647` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x1159657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4), (stack, 0xfff...` | Store value to memory address |
| 544 | `0x1159657` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1159657` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1159657` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1159657` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1159657` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1159657` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1159657` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1159657` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1159657` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1159657` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1159657` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1159657` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1159657` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1159657` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x1159657` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x1159662` | **PIECE** | `(unique, 0x1000014f, 2)` | `(stack, 0xffffffffffffefc0, 1), (stack, 0xffffffffffffefc...` | Concatenate two values into a larger one |
| | | | | | |
| 560 | `0x115966f` | **PIECE** | `(unique, 0x10000151, 3)` | `(unique, 0x1000014f, 2), (stack, 0xffffffffffffefc2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 561 | `0x115967c` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000151, 3), (stack, 0xffffffffffffefc3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 562 | `0x115967e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 4)` | Store value to memory address |
| 563 | `0x115967e` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x115967e` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x115967e` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x115967e` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x115967e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x115967e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x115967e` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x115967e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x115967e` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x115967e` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x115967e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x115967e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x115967e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x1159680` | **SUBPIECE** | `(stack, 0xffffffffffffebf4, 1)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 577 | `0x1159684` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 578 | `0x1159686` | **INT_ADD** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffebf4, 1), (register, 0x0, 1)` | Integer addition |
| | | | | | |
| 579 | `0x115968e` | **SUBPIECE** | `(stack, 0xffffffffffffebf5, 3)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 580 | `0x115968e` | **PIECE** | `(unique, 0x100003cb, 4)` | `(stack, 0xffffffffffffebf5, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 581 | `0x115968e` | **CAST** | `(stack, 0xffffffffffffebf4, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x1159693` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffebf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 583 | `0x1159698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 584 | `0x1159698` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1159698` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1159698` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1159698` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1159698` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1159698` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1159698` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1159698` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1159698` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1159698` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1159698` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1159698` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1159698` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1159698` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x115969f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 599 | `0x115969f` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115969f` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115969f` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115969f` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115969f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115969f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115969f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x115969f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x115969f` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x115969f` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x115969f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x115969f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x115969f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x115969f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x11596a2` | **CALLIND** | `` | `(ram, 0x155784e, 4), (unique, 0x7600, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 614 | `0x11596a2` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x11596a2` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x11596a2` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x11596a2` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x11596a2` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x11596a2` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x11596a2` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x11596a2` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x11596a2` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x11596a2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x11596a2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x11596a2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x11596a2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebd4, 4)` | `(stack, 0xffffffffffffebd4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebdc, 4)` | `(stack, 0xffffffffffffebdc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebe0, 4)` | `(stack, 0xffffffffffffebe0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x11596a2` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x11596a2` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x11596a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x11596ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x11596b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffebf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 662 | `0x11596bc` | **CALL** | `` | `(ram, 0x1159380, 8), (register, 0x18, 4), (unique, 0x7600...` | Direct function call |
| 663 | `0x11596bc` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x11596bc` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x11596bc` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x11596bc` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x11596bc` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x11596bc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x11596bc` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x11596bc` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x11596bc` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x11596bc` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x11596bc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x11596bc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x11596bc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebd4, 4)` | `(stack, 0xffffffffffffebd4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebdc, 4)` | `(stack, 0xffffffffffffebdc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebe0, 4)` | `(stack, 0xffffffffffffebe0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x11596bc` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x11596bc` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x11596bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x11596bc` | **COPY** | `(unique, 0x10000382, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x11596cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 711 | `0x11596d9` | **CALLIND** | `` | `(ram, 0x155785a, 4), (stack, 0xffffffffffffebdc, 4), (uni...` | Indirect (virtual/computed) function call |
| 712 | `0x11596d9` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x11596d9` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x11596d9` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x11596d9` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x11596d9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x11596d9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x11596d9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x11596d9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x11596d9` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x11596d9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x11596d9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x11596d9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x11596d9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebd4, 4)` | `(stack, 0xffffffffffffebd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebe0, 4)` | `(stack, 0xffffffffffffebe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x11596d9` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x11596d9` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x11596d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x11596d9` | **PTRSUB** | `(unique, 0x100002a1, 4)` | `(const, 0x0, 4), (const, 0x1545844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x11596df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x11596ed` | **CALLIND** | `` | `(unique, 0x10000382, 4), (stack, 0xffffffffffffebe0, 4), ...` | Indirect (virtual/computed) function call |
| 760 | `0x11596ed` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x11596ed` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x11596ed` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x11596ed` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x11596ed` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x11596ed` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x11596ed` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x11596ed` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x11596ed` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x11596ed` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x11596ed` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x11596ed` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x11596ed` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffebd4, 4)` | `(stack, 0xffffffffffffebd4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x11596ed` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x11596ed` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x11596ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x11596ed` | **PTRSUB** | `(unique, 0x1000029d, 4)` | `(const, 0x0, 4), (const, 0x154583c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 805 | `0x11596f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffefd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 806 | `0x1159701` | **CALLIND** | `` | `(unique, 0x10000382, 4), (stack, 0xffffffffffffebd4, 4), ...` | Indirect (virtual/computed) function call |
| 807 | `0x1159701` | **INDIRECT** | `(ram, 0x1421e30, 4)` | `(ram, 0x1421e30, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1159701` | **INDIRECT** | `(ram, 0x1422f14, 4)` | `(ram, 0x1422f14, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1159701` | **INDIRECT** | `(ram, 0x1422f70, 4)` | `(ram, 0x1422f70, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1159701` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1159701` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1159701` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1159701` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1159701` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1159701` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1159701` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1159701` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1159701` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1159701` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffebf0, 4)` | `(stack, 0xffffffffffffebf0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffebf4, 4)` | `(stack, 0xffffffffffffebf4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffebf8, 4)` | `(stack, 0xffffffffffffebf8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffebfc, 4)` | `(stack, 0xffffffffffffebfc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec00, 4)` | `(stack, 0xffffffffffffec00, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec04, 4)` | `(stack, 0xffffffffffffec04, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec38, 1)` | `(stack, 0xffffffffffffec38, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec39, 1)` | `(stack, 0xffffffffffffec39, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec3a, 1)` | `(stack, 0xffffffffffffec3a, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec3b, 1)` | `(stack, 0xffffffffffffec3b, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec48, 4)` | `(stack, 0xffffffffffffec48, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec4c, 4)` | `(stack, 0xffffffffffffec4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb4, 1)` | `(stack, 0xffffffffffffecb4, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb5, 1)` | `(stack, 0xffffffffffffecb5, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb6, 1)` | `(stack, 0xffffffffffffecb6, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb7, 1)` | `(stack, 0xffffffffffffecb7, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb8, 1)` | `(stack, 0xffffffffffffecb8, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecb9, 1)` | `(stack, 0xffffffffffffecb9, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffecba, 1)` | `(stack, 0xffffffffffffecba, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 1)` | `(stack, 0xffffffffffffefc0, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffefc1, 1)` | `(stack, 0xffffffffffffefc1, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffefc2, 1)` | `(stack, 0xffffffffffffefc2, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x1159701` | **INDIRECT** | `(stack, 0xffffffffffffefc3, 1)` | `(stack, 0xffffffffffffefc3, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x1159701` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 1)` | `(stack, 0xfffffffffffff7fc, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x1159701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x1159701` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(const, 0x0, 4), (const, 0x1545834, 4)` | Pointer subtraction or struct field offset access |
| 851 | `0x1159701` | **COPY** | `(unique, 0x10000386, 4)` | `(stack, 0xffffffffffffec48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x115970e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (ram, 0x1421e30, 4)` | Signed integer less-than (<) |
| 853 | `0x115970e` | **CBRANCH** | `` | `(ram, 0x1159900, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x1159716` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x115971b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffec70, 4)` | Pointer subtraction or struct field offset access |
| 856 | `0x115971b` | **COPY** | `(unique, 0x1000038e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)