# P-code Listing: `FUN_01159a00`

> **Function:** `FUN_01159a00` | **Entry:** `0x1159a00` | **Total ops:** 473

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
| `FUN_011388b0` | `0x11388b0` | — | [method.md](../FUN_011388b0_0x11388b0/method.md) | No |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000108, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000110, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000010c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422eb8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1159a0d` | **CALL** | `` | `(ram, 0x1137d70, 8), (ram, 0x14cac90, 4), (ram, 0x14cac94...` | Direct function call |
| 1 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1159a0d` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1159a0d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1159a0d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1159a0d` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1159a19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11388b0, 8), (ram, 0x14cac94, 4)` | Direct function call |
| 17 | `0x1159a19` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1159a19` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1159a19` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1159a19` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1159a19` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1159a19` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1159a19` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1159a19` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1159a19` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1159a19` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1159a19` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1159a21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1159a23` | **CBRANCH** | `` | `(ram, 0x1159b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1159a2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x1159a37` | **COPY** | `(ram, 0x14227d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1159a41` | **CBRANCH** | `` | `(ram, 0x1159a46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1159a44` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (ram, 0x14227dc, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x1159a44` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1159a44` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1159a44` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1159a44` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1159a44` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1159a44` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1159a44` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1159a44` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1159a44` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1159a44` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (ram, 0x14227dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (ram, 0x14227e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (ram, 0x14227e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1159a46` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1159a46` | **COPY** | `(unique, 0x1000010c, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x1159a52` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x10000102, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x1159a52` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1159a52` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1159a52` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1159a52` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1159a52` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1159a52` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1159a52` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1159a52` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1159a52` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1159a52` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1159a52` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x1545904, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x1159a52` | **COPY** | `(unique, 0x10000108, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1159a54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x1159a56` | **COPY** | `(ram, 0x14227dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1159a5b` | **CBRANCH** | `` | `(ram, 0x1159a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1159a5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1159a64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x1159a64` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 94 | `0x1159a64` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 95 | `0x1159a64` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 96 | `0x1159a64` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 97 | `0x1159a64` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 98 | `0x1159a64` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 99 | `0x1159a64` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 100 | `0x1159a64` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 101 | `0x1159a64` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 102 | `0x1159a64` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 103 | `0x1159a64` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 104 | `0x1159a64` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 105 | `0x1159a64` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 106 | `0x1159a64` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 107 | `0x1159a64` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x1159a72` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557626, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 109 | `0x1159a72` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1159a72` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1159a72` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1159a72` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1159a72` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1159a72` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1159a72` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1159a72` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1159a72` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1159a72` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1159a72` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x15458fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x1159a74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x1159a76` | **CBRANCH** | `` | `(ram, 0x1159a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4), (ram, 0x14227d8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (ram, 0x14227dc, 4), (ram, 0x14227dc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (ram, 0x14227e0, 4), (ram, 0x14227e0...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (ram, 0x14227e4, 4), (ram, 0x14227e4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4), (ram, 0x1422ea8...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4), (ram, 0x1422eac...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4), (ram, 0x1422eb0...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4), (ram, 0x1422eb4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4), (ram, 0x1422eb8...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4), (ram, 0x1422f10...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4), (ram, 0x14cac90...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1159a78` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4), (ram, 0x15576ca...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x1159a7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x1159a80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x1159a80` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 145 | `0x1159a80` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 146 | `0x1159a80` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 147 | `0x1159a80` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 148 | `0x1159a80` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 149 | `0x1159a80` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 150 | `0x1159a80` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 151 | `0x1159a80` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 152 | `0x1159a80` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 153 | `0x1159a80` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 154 | `0x1159a80` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 155 | `0x1159a80` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 156 | `0x1159a80` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 157 | `0x1159a80` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 158 | `0x1159a80` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x1159a91` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (ram, 0x14227dc, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 160 | `0x1159a91` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1159a91` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1159a91` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1159a91` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(unique, 0x10000114, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1159a91` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1159a91` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1159a91` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1159a91` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1159a91` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1159a91` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1159a91` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x15458f0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x1159a91` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x1159a93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x1159a95` | **CBRANCH** | `` | `(ram, 0x1159a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x1159aa8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (ram, 0x14227dc, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 180 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(unique, 0x10000124, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1159aa8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1159aa8` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1159aa8` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1159aa8` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1159aa8` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x15458e4, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x1159aa8` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x1159aaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x1159aac` | **CBRANCH** | `` | `(ram, 0x1159a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1159abf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (ram, 0x14227dc, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 200 | `0x1159abf` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1159abf` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1159abf` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1159abf` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(unique, 0x10000118, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1159abf` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1159abf` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1159abf` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1159abf` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1159abf` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1159abf` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1159abf` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x15458d8, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x1159abf` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x1159ac1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x1159ac3` | **CBRANCH** | `` | `(ram, 0x1159a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x1159acf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x1159ad1` | **CBRANCH** | `` | `(ram, 0x1159ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 221 | `0x1159ad1` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x1159ad4` | **CALLIND** | `` | `(unique, 0x10000110, 4), (ram, 0x14227e4, 4)` | Indirect (virtual/computed) function call |
| 223 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(unique, 0x10000120, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1159ad4` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1159ad4` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1159ad4` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1159ad4` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (ram, 0x14227dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (ram, 0x14227e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (ram, 0x14227e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(unique, 0x10000120, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1159ad6` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x1159adb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000ee, 4)` | Indirect (virtual/computed) function call |
| 254 | `0x1159adb` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1159adb` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1159adb` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1159adb` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1159adb` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1159adb` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1159adb` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1159adb` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1159adb` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1159adb` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1159adb` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x15458c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x1159add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x1159adf` | **COPY** | `(ram, 0x14227e4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x1159ae4` | **CBRANCH** | `` | `(ram, 0x1159aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x1159ae8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x1159aee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 275 | `0x1159aee` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 276 | `0x1159aee` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 277 | `0x1159aee` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 278 | `0x1159aee` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 279 | `0x1159aee` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 280 | `0x1159aee` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 281 | `0x1159aee` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 282 | `0x1159aee` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 283 | `0x1159aee` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 284 | `0x1159aee` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 285 | `0x1159aee` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 286 | `0x1159aee` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 287 | `0x1159aee` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 288 | `0x1159aee` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 289 | `0x1159aee` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x1159af5` | **CALLIND** | `(unique, 0x10000130, 4)` | `(unique, 0x10000108, 4), (register, 0x0, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 291 | `0x1159af5` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1159af5` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1159af5` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1159af5` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(register, 0x0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1159af5` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1159af5` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1159af5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1159af5` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1159af5` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1159af5` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1159af5` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x15458b0, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x1159af5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x1159af7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x1159af9` | **CBRANCH** | `` | `(ram, 0x1159b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x1159afd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a02, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x1159b03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 312 | `0x1159b03` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 313 | `0x1159b03` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 314 | `0x1159b03` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 315 | `0x1159b03` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 316 | `0x1159b03` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 317 | `0x1159b03` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 318 | `0x1159b03` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 319 | `0x1159b03` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 320 | `0x1159b03` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 321 | `0x1159b03` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 322 | `0x1159b03` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 323 | `0x1159b03` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 324 | `0x1159b03` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 325 | `0x1159b03` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 326 | `0x1159b03` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x1159b14` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (ram, 0x14227e4, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 328 | `0x1159b14` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1159b14` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1159b14` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1159b14` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(unique, 0x10000128, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1159b14` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1159b14` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1159b14` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1159b14` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1159b14` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1159b14` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1159b14` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x154589c, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x1159b14` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x1159b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x1159b18` | **CBRANCH** | `` | `(ram, 0x1159b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x1159b1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a03, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x1159b22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 349 | `0x1159b22` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 350 | `0x1159b22` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 351 | `0x1159b22` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 352 | `0x1159b22` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 353 | `0x1159b22` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 354 | `0x1159b22` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 355 | `0x1159b22` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 356 | `0x1159b22` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 357 | `0x1159b22` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 358 | `0x1159b22` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 359 | `0x1159b22` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 360 | `0x1159b22` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 361 | `0x1159b22` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 362 | `0x1159b22` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 363 | `0x1159b22` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x1159b28` | **CALLIND** | `(register, 0x0, 2)` | `(ram, 0x1422eb8, 4)` | Indirect (virtual/computed) function call |
| 365 | `0x1159b28` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1159b28` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1159b28` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1159b28` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1159b28` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(unique, 0x1000012c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1159b28` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1159b28` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1159b28` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1159b28` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1159b28` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1159b28` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x1159b2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 382 | `0x1159b2e` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000106, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 383 | `0x1159b2e` | **INT_RIGHT** | `(unique, 0x10000106, 2)` | `(unique, 0x10000134, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 384 | `0x1159b2e` | **CAST** | `(unique, 0x10000134, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x1159b31` | **CBRANCH** | `` | `(ram, 0x1159b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x1159b35` | **COPY** | `(ram, 0x14227e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x1159b3f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x1159b3f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 389 | `0x1159b43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 390 | `0x1159b43` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 391 | `0x1159b43` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 392 | `0x1159b43` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 393 | `0x1159b43` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 394 | `0x1159b43` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 395 | `0x1159b43` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 396 | `0x1159b43` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 397 | `0x1159b43` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 398 | `0x1159b43` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 399 | `0x1159b43` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 400 | `0x1159b43` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 401 | `0x1159b43` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 402 | `0x1159b43` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 403 | `0x1159b43` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 404 | `0x1159b43` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x1159b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x1159b4b` | **CBRANCH** | `` | `(ram, 0x1159b50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x1159b4e` | **CALLIND** | `` | `(unique, 0x10000110, 4), (ram, 0x14227e4, 4)` | Indirect (virtual/computed) function call |
| 408 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1159b4e` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1159b4e` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1159b4e` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1159b4e` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (ram, 0x14227dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (ram, 0x14227e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4), (ram, 0x14cac90, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x1159b50` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x1159b52` | **COPY** | `(ram, 0x14227e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x1159b5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x1159b62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 440 | `0x1159b62` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 441 | `0x1159b62` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 442 | `0x1159b62` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 443 | `0x1159b62` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 444 | `0x1159b62` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 445 | `0x1159b62` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 446 | `0x1159b62` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 447 | `0x1159b62` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 448 | `0x1159b62` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 449 | `0x1159b62` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 450 | `0x1159b62` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 451 | `0x1159b62` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 452 | `0x1159b62` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 453 | `0x1159b62` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 454 | `0x1159b62` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x1159b63` | **COPY** | `(ram, 0x14227d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x1159b6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a01, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x1159b72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 458 | `0x1159b72` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 459 | `0x1159b72` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 460 | `0x1159b72` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 461 | `0x1159b72` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 462 | `0x1159b72` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 463 | `0x1159b72` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 464 | `0x1159b72` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 465 | `0x1159b72` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 466 | `0x1159b72` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 467 | `0x1159b72` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 468 | `0x1159b72` | **COPY** | `(ram, 0x14cac90, 4)` | `(ram, 0x14cac90, 4)` | Direct copy/assignment of a value |
| 469 | `0x1159b72` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 470 | `0x1159b72` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 471 | `0x1159b72` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 472 | `0x1159b72` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |