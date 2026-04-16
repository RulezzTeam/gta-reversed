# P-code Listing: `FUN_01158670`

> **Function:** `FUN_01158670` | **Entry:** `0x1158670` | **Total ops:** 693

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138bd0` | `0x1138bd0` | — | [method.md](../FUN_01138bd0_0x1138bd0/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(unique, 0x100002b8, 4)` | — | — | Yes |
| `?` | `(ram, 0x155784e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `FUN_01158600` | `0x1158600` | — | [method.md](../FUN_01158600_0x1158600/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| undefined4[3] | undefined4[3 | — |
| char | char | — |
| uint | uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158684` | **COPY** | `(stack, 0xfffffffffffff79c, 4)` | `(unique, 0x100002d1, 4)` | Direct copy/assignment of a value |
| 1 | `0x1158684` | **CAST** | `(unique, 0x100002d1, 4)` | `(ram, 0x14cac94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1158685` | **COPY** | `(stack, 0xfffffffffffff798, 4)` | `(const, 0x115868a, 4)` | Direct copy/assignment of a value |
| 3 | `0x1158685` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138bd0, 8)` | Direct function call |
| 4 | `0x1158685` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1158685` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1158685` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1158685` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1158685` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1158685` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1158685` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x115868d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x115868f` | **CBRANCH** | `` | `(ram, 0x11586bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1158691` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1158696` | **COPY** | `(stack, 0xfffffffffffff798, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x115869b` | **COPY** | `(stack, 0xfffffffffffff794, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11586a7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 22 | `0x11586a7` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11586a7` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11586a7` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11586a7` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11586a7` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11586a7` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(unique, 0x7600, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11586a7` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11586a7` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0x1545864, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x11586ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x11586af` | **CBRANCH** | `` | `(ram, 0x11586c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x11586b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x11586ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x11586ba` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 41 | `0x11586ba` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 42 | `0x11586ba` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 43 | `0x11586ba` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 44 | `0x11586ba` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 45 | `0x11586ba` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x11586bb` | **COPY** | `(stack, 0xfffffffffffff7ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x11586c3` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x11586c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x11586c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x11586c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x11586c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x11586c9` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x11586cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d5, 4), (stack, 0x4, 1)` | Store value to memory address |
| 59 | `0x11586cd` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11586cd` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11586cd` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11586cd` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11586cd` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11586cd` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11586cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x11586cd` | **COPY** | `(unique, 0x100002b8, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 67 | `0x11586cd` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x11586d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x11586d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x11586db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7b8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x11586db` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x11586df` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x11586df` | **CBRANCH** | `` | `(ram, 0x11586e1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x11586df` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x11586df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x11586df` | **BRANCH** | `` | `(ram, 0x11586df, 1)` | Unconditional jump to target address |
| 77 | `0x11586df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x11586df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x11586df` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x11586df` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x11586e7` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0x1545860, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x11586e7` | **CAST** | `(stack, 0xfffffffffffff798, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x11586ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 84 | `0x11586ed` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11586ed` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11586ed` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x11586ed` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x11586ed` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x11586ed` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11586ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x11586f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x11586f4` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11586f4` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11586f4` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11586f4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11586f4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11586f4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11586f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x11586fb` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x100002dd, 4), (const, 0x11, 4)` | Integer addition |
| 100 | `0x11586fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x11586fb` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x11586fb` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11586fb` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11586fb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11586fb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11586fb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11586fb` | **CAST** | `(unique, 0x100002dd, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 108 | `0x11586fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x11586ff` | **CALLIND** | `` | `(unique, 0x100002b8, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x11586ff` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11586ff` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x11586ff` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11586ff` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x11586ff` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11586ff` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(unique, 0x7600, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(unique, 0x100002cd, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11586ff` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11586ff` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002e5, 4)` | Direct copy/assignment of a value |
| 124 | `0x11586ff` | **CAST** | `(unique, 0x100002e5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x1158704` | **COPY** | `(stack, 0xfffffffffffff79c, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x1158709` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x115870e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x1158713` | **CALLIND** | `` | `(ram, 0x155784e, 4)` | Indirect (virtual/computed) function call |
| 129 | `0x1158713` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1158713` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1158713` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1158713` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1158713` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1158713` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(unique, 0x7600, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(unique, 0x7600, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1158713` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1158719` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x115871e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x1158727` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x6600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 145 | `0x1158727` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1158727` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1158727` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1158727` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1158727` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1158727` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1158727` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1158727` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0x154585c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x1158730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x1158732` | **CBRANCH** | `` | `(ram, 0x11588cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1158739` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x1158743` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x7600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 163 | `0x1158743` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1158743` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1158743` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1158743` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1158743` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1158743` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1158743` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1158743` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0x154584c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x1158748` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x115874d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x1158756` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x115875d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff7ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x1158773` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (register, 0x1c, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 182 | `0x1158773` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1158773` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1158773` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1158773` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1158773` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1158773` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x7600, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x7600, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1158773` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1158779` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x115877b` | **CBRANCH** | `` | `(ram, 0x11587c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1158781` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x1158783` | **CBRANCH** | `` | `(ram, 0x1158798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x1158783` | **COPY** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x1158785` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100002e9, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 203 | `0x1158785` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 204 | `0x1158785` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000178, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1158785` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1158785` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xfffff7d4, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x1158785` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x115878b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002ed, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x115878b` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x115878d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x1158790` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffff78c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 218 | `0x1158792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 219 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1158792` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1158792` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(register, 0x10, 4), (const, 0xfffff794, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x1158792` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (register, 0x4, 4)` | Integer addition |
| 228 | `0x1158792` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| 229 | `0x1158792` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x1158796` | **CBRANCH** | `` | `(ram, 0x1158785, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1158798` | **SUBPIECE** | `(stack, 0xfffffffffffff798, 1)` | `(stack, 0xfffffffffffff798, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 233 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1158798` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x115879c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff798, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x115879f` | **PTRADD** | `(unique, 0x100002f9, 4)` | `(stack, 0xc, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x115879f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x11587a2` | **CBRANCH** | `` | `(ram, 0x11587bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x11587a2` | **COPY** | `(unique, 0x100002bc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x11587aa` | **COPY** | `(unique, 0x100002cc, 1)` | `(stack, 0xfffffffffffff798, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x11587b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 246 | `0x11587b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002bc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x11587b0` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x100002cc, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x11587b0` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x11587b0` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x11587b0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x11587b0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x11587b0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x11587b0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11587b0` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x11587b2` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x11587b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 262 | `0x11587b2` | **INT_SUB** | `(unique, 0x100002ac, 4)` | `(const, 0x1, 4), (unique, 0x100002fd, 4)` | Integer subtraction |
| 263 | `0x11587b2` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4), (const, 0xfffff798, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x11587b2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000301, 4), (unique, 0x100002ac, 4)` | Integer addition |
| 265 | `0x11587b2` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 266 | `0x11587b2` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x11587b6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x11587b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x11587ba` | **CBRANCH** | `` | `(ram, 0x11587b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x11587bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x11587bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002bc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x11587bc` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x11587bc` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11587bc` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x11587bc` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x11587bc` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11587bc` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11587bc` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x11587bf` | **BRANCH** | `` | `(ram, 0x11587d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x11587c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x11587c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 287 | `0x11587c6` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11587c6` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11587c6` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11587c6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11587c6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11587c6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x11587c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x11587c8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x11587c8` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x11587c8` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x11587c8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x11587c8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11587c8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x11587c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x11587cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x11587cb` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x11587cb` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x11587cb` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x11587cb` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x11587cb` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x11587cb` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x11587cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x11587ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x11587ce` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x11587ce` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x11587ce` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x11587ce` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x11587ce` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11587ce` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11587ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x11587d1` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x11587d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x11587e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158600, 8), (stack, 0x8, 4)` | Direct function call |
| 331 | `0x11587e2` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11587e2` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11587e2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11587e2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11587e2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11587e2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11587e2` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x11587ea` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 346 | `0x11587ec` | **CBRANCH** | `` | `(ram, 0x1158805, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x11587f3` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffff788, 4)` | Indirect (virtual/computed) function call |
| 348 | `0x11587f3` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11587f3` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11587f3` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11587f3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11587f3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11587f3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11587f3` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11587f3` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11587f3` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11587f3` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x11587f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x1158804` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 360 | `0x1158804` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 361 | `0x1158804` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 362 | `0x1158804` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 363 | `0x1158804` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 364 | `0x1158804` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 365 | `0x1158804` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x1158809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x115880b` | **CBRANCH** | `` | `(ram, 0x1158853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x115880d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x1158815` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x115881e` | **COPY** | `(stack, 0xfffffffffffff7e0, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x1158826` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x6600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 372 | `0x1158826` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1158826` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1158826` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1158826` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1158826` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1158826` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1158826` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1158826` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1158826` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1158826` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1158826` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1158826` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x1545844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x115882c` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(register, 0x10, 4), (const, 0xfffff7dc, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x115882c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000218, 4), (stack, 0xfffffffffffff7e0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x1158831` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x115883a` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x6600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 388 | `0x115883a` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x115883a` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x115883a` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x115883a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x115883a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x115883a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x115883a` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x115883a` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x115883a` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x115883a` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x115883a` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x115883a` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x154583c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x1158840` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(register, 0x10, 4), (const, 0xfffff7ec, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x1158840` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022c, 4), (stack, 0xfffffffffffff7e0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x115884d` | **PTRADD** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x1158851` | **BRANCH** | `` | `(ram, 0x115888c, 1)` | Unconditional jump to target address |
| | | | | | |
| 404 | `0x1158853` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4), (const, 0xfffff7d4, 4)` | Pointer subtraction or struct field offset access |
| 405 | `0x1158853` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000240, 4), (stack, 0xfffffffffffff7e0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x1158858` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x1158861` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x6600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 408 | `0x1158861` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1158861` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1158861` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1158861` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1158861` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1158861` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1158861` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1158861` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0x1545844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x1158867` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xfffff7d4, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x1158867` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4), (stack, 0xfffffffffffff7e4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x115886c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x1158875` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (unique, 0x6600, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 426 | `0x1158875` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1158875` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1158875` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1158875` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1158875` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1158875` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1158875` | **INDIRECT** | `(stack, 0xfffffffffffff7e8, 4)` | `(stack, 0xfffffffffffff7e8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1158875` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x154583c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x115887e` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(register, 0x10, 4), (const, 0xfffff7d4, 4)` | Pointer subtraction or struct field offset access |
| 440 | `0x115887e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000268, 4), (stack, 0xfffffffffffff7e8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x115888c` | **CALLIND** | `` | `(unique, 0x100002b8, 4), (stack, 0xfffffffffffff758, 4), ...` | Indirect (virtual/computed) function call |
| 442 | `0x115888c` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x115888c` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x115888c` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x115888c` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x115888c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x115888c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x115888c` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 4)` | `(unique, 0x7d00, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x115888c` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x115888c` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x115888c` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x115888c` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x115888c` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x115888c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x115888c` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x1545834, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x1158891` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000305, 4), (const, 0x0, 1)` | Store value to memory address |
| 467 | `0x1158891` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1158891` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1158891` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1158891` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1158891` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1158891` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1158891` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x1158891` | **CAST** | `(unique, 0x10000305, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x1158895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000309, 4), (const, 0x0, 1)` | Store value to memory address |
| 476 | `0x1158895` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1158895` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1158895` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1158895` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1158895` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1158895` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1158895` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x1158895` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x1158899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030d, 4), (const, 0x0, 1)` | Store value to memory address |
| 485 | `0x1158899` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1158899` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1158899` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1158899` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1158899` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1158899` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1158899` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x1158899` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x115889d` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4), (const, 0x6f, 4)` | Integer addition |
| 494 | `0x115889d` | **CAST** | `(unique, 0x10000311, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 495 | `0x115889d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x11588a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 497 | `0x11588a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 498 | `0x11588a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x11588a0` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x11588a3` | **CBRANCH** | `` | `(ram, 0x11588ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x11588a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x20, 1)` | Store value to memory address |
| 507 | `0x11588a5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x11588a5` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x11588a5` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x11588a5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x11588a5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x11588a5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x11588a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x11588a9` | **BRANCH** | `` | `(ram, 0x11588a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x11588ab` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000319, 4), (const, 0x57, 4)` | Integer addition |
| 516 | `0x11588ab` | **CAST** | `(unique, 0x10000319, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 517 | `0x11588ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x11588b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 519 | `0x11588b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 520 | `0x11588b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x11588b0` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x11588b3` | **CBRANCH** | `` | `(ram, 0x11588bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x11588b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x20, 1)` | Store value to memory address |
| 529 | `0x11588b5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x11588b5` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x11588b5` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x11588b5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x11588b5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11588b5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x11588b8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x11588b9` | **BRANCH** | `` | `(ram, 0x11588b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x11588bb` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x77, 4)` | Integer addition |
| 538 | `0x11588bb` | **CAST** | `(unique, 0x10000321, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 539 | `0x11588bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x11588c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 541 | `0x11588c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 542 | `0x11588c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x11588c0` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x11588c3` | **CBRANCH** | `` | `(ram, 0x11588f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x11588c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x20, 1)` | Store value to memory address |
| 551 | `0x11588c5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x11588c5` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x11588c5` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x11588c5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x11588c5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x11588c5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x11588c8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x11588c9` | **BRANCH** | `` | `(ram, 0x11588c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 559 | `0x11588cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x11588d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 561 | `0x11588d0` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x11588d0` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x11588d0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x11588d0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x11588d0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x11588d0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x11588d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x11588d2` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x11588d2` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x11588d2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x11588d2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x11588d2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x11588d2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x11588d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x11588d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 576 | `0x11588d5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x11588d5` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x11588d5` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x11588d5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x11588d5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x11588d5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x11588d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x11588d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 584 | `0x11588d8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x11588d8` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x11588d8` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x11588d8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x11588d8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x11588d8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x11588d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x11588dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x11588e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 593 | `0x11588e0` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x11588e0` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x11588e0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x11588e0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x11588e0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x11588e0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x11588e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x11588e2` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x11588e2` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x11588e2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x11588e2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x11588e2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x11588e2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x11588e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x11588e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 608 | `0x11588ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 609 | `0x11588ea` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x11588ea` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x11588ea` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x11588ea` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x11588ea` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x11588ea` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x11588ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 616 | `0x11588ec` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x11588ec` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x11588ec` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x11588ec` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x11588ec` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x11588ec` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x11588ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x11588ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 624 | `0x11588ef` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x11588ef` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x11588ef` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x11588ef` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x11588ef` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x11588ef` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x11588ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x11588f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 632 | `0x11588f2` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x11588f2` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11588f2` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11588f2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11588f2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11588f2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x11588f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x11588f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 640 | `0x11588f5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x11588f5` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x11588f5` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x11588f5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x11588f5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x11588f5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x11588f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (ram, 0x155784e, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x11588f8` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x11588f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x11588f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x11588f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (stack, 0xfffffffffffff79...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x11588f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x11588f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 658 | `0x1158900` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 659 | `0x1158900` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1158900` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1158900` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1158900` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1158900` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1158900` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1158900` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x1158903` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x1158903` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1158903` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1158903` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1158903` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1158903` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1158903` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x1158909` | **CALLIND** | `` | `(ram, 0x1557946, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 674 | `0x1158909` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1158909` | **INDIRECT** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1158909` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1158909` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1158909` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1158909` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1158909` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1158909` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1158909` | **INDIRECT** | `(stack, 0xfffffffffffff79c, 4)` | `(stack, 0xfffffffffffff79c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1158909` | **INDIRECT** | `(stack, 0xfffffffffffff7ac, 4)` | `(stack, 0xfffffffffffff7ac, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1158909` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x1158911` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x1158917` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 687 | `0x1158917` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 688 | `0x1158917` | **COPY** | `(ram, 0x155784e, 4)` | `(ram, 0x155784e, 4)` | Direct copy/assignment of a value |
| 689 | `0x1158917` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 690 | `0x1158917` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 691 | `0x1158917` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 692 | `0x1158917` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |