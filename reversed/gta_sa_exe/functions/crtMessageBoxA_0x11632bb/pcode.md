# P-code Listing: `___crtMessageBoxA`

> **Function:** `___crtMessageBoxA` | **Entry:** `0x11632bb` | **Total ops:** 243

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000111, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422a24, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422a28, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422a1c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422a20, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422a18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef UINT uint | typedef UINT uint | — |
| byte | byte | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11632c2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11632c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x11632cc` | **CBRANCH** | `` | `(ram, 0x116333b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11632d3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x10000103, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x11632d3` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11632d3` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11632d3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11632d3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11632d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11632d3` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x1547178, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x11632d3` | **COPY** | `(unique, 0x10000111, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11632db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x11632dd` | **CBRANCH** | `` | `(ram, 0x1163376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x11632ef` | **CALLIND** | `(unique, 0x10000115, 4)` | `(ram, 0x1557626, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 19 | `0x11632ef` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11632ef` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11632ef` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11632ef` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11632ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11632ef` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x154716c, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x11632ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x11632f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x11632f8` | **CBRANCH** | `` | `(ram, 0x1163376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1163300` | **CALLIND** | `(unique, 0x10000119, 4)` | `(unique, 0x10000111, 4), (register, 0x0, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 34 | `0x1163300` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1163300` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1163300` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1163300` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1163300` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1163300` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1163300` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1163300` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1163300` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1163300` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1163300` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x154715c, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x1163300` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x116330d` | **CALLIND** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000111, 4), (register, 0x0, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 47 | `0x116330d` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x116330d` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x116330d` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x116330d` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116330d` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x116330d` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x116330d` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x116330d` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x116330d` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x116330d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x116330d` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x1547148, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x116330d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x116330f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227f4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x116331b` | **CBRANCH** | `` | `(ram, 0x116333b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1163323` | **CALLIND** | `(unique, 0x10000121, 4)` | `(unique, 0x10000111, 4), (register, 0x0, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 62 | `0x1163323` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1163323` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1163323` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1163323` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1163323` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1163323` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1163323` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1163323` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1163323` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1163323` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1163323` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x154712c, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x1163323` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1163325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x116332c` | **CBRANCH** | `` | `(ram, 0x116333b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x1163334` | **CALLIND** | `(unique, 0x10000125, 4)` | `(unique, 0x10000111, 4), (register, 0x0, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 77 | `0x1163334` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1163334` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1163334` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1163334` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1163334` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1163334` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1163334` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1163334` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1163334` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1163334` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1163334` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x1547114, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x1163334` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (ram, 0x1422800, 4), (ram, 0x1422800...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (ram, 0x1422a18, 4), (ram, 0x1422a18...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (ram, 0x1422a1c, 4), (ram, 0x1422a1c...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (register, 0x0, 4), (ram, 0x1422a20,...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (ram, 0x1422a24, 4), (ram, 0x1422a24...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (ram, 0x1422a28, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x116333b` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x116333b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x1163340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x1163342` | **CBRANCH** | `` | `(ram, 0x1163380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1163344` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422a24, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x1163344` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1163344` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1163344` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1163344` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1163344` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1163344` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1163344` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1163344` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1163344` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1163344` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x1163346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x1163348` | **CBRANCH** | `` | `(ram, 0x1163367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x116334a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x1163350` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x1163357` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422a28, 4), (register, 0x0, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 117 | `0x1163357` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1163357` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1163357` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1163357` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1163357` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1163357` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1163357` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1163357` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1163357` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1163357` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x116335d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x116335f` | **CBRANCH** | `` | `(ram, 0x1163367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x1163361` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x1163361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x1163365` | **CBRANCH** | `` | `(ram, 0x1163380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x1163367` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x1422800, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 133 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (ram, 0x1422800, 4), (ram, 0x1422800...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (ram, 0x1422a18, 4), (ram, 0x1422a18...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (ram, 0x1422a1c, 4), (ram, 0x1422a1c...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (ram, 0x1422a20, 4), (ram, 0x1422a20...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (ram, 0x1422a24, 4), (ram, 0x1422a24...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (ram, 0x1422a28, 4), (ram, 0x1422a28...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1163367` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x116336e` | **CBRANCH** | `` | `(ram, 0x116337a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1163370` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 144 | `0x1163374` | **BRANCH** | `` | `(ram, 0x116339f, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (ram, 0x1422800, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (ram, 0x1422a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (ram, 0x1422a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (ram, 0x1422a24, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (ram, 0x1422a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1163376` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x116337a` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 155 | `0x116337e` | **BRANCH** | `` | `(ram, 0x116339f, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (ram, 0x1422800, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (ram, 0x1422a18, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (ram, 0x1422a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (ram, 0x1422a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (ram, 0x1422a24, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (ram, 0x1422a28, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1163380` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x1163385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x1163387` | **CBRANCH** | `` | `(ram, 0x116339f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1163389` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422a1c, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x1163389` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1163389` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1163389` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1163389` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1163389` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1163389` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1163389` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1163389` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1163389` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x116338d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x116338f` | **CBRANCH** | `` | `(ram, 0x116339f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x1163396` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x1163398` | **CBRANCH** | `` | `(ram, 0x116339f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x116339b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422a20, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x116339b` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x116339b` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x116339b` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x116339b` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x116339b` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x116339b` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x116339b` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x116339b` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x116339b` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x116339f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4), (ram, 0x14227f4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (ram, 0x1422800, 4), (ram, 0x1422800...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (ram, 0x1422a18, 4), (ram, 0x1422a18...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (ram, 0x1422a1c, 4), (ram, 0x1422a1c...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (ram, 0x1422a20, 4), (ram, 0x1422a20...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (ram, 0x1422a24, 4), (ram, 0x1422a24...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (ram, 0x1422a28, 4), (ram, 0x1422a28...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x116339f` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x116339f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x11633a9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422a18, 4), (register, 0xc, 4), (stack, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 203 | `0x11633a9` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11633a9` | **INDIRECT** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11633a9` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11633a9` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x11633af` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x11633af` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 214 | `0x11633af` | **COPY** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4)` | Direct copy/assignment of a value |
| 215 | `0x11633af` | **COPY** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4)` | Direct copy/assignment of a value |
| 216 | `0x11633af` | **COPY** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4)` | Direct copy/assignment of a value |
| 217 | `0x11633af` | **COPY** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4)` | Direct copy/assignment of a value |
| 218 | `0x11633af` | **COPY** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4)` | Direct copy/assignment of a value |
| 219 | `0x11633af` | **COPY** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4)` | Direct copy/assignment of a value |
| 220 | `0x11633af` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 221 | `0x11633af` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 222 | `0x11633af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x11633b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 224 | `0x11633b3` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 225 | `0x11633b3` | **COPY** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4)` | Direct copy/assignment of a value |
| 226 | `0x11633b3` | **COPY** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4)` | Direct copy/assignment of a value |
| 227 | `0x11633b3` | **COPY** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4)` | Direct copy/assignment of a value |
| 228 | `0x11633b3` | **COPY** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4)` | Direct copy/assignment of a value |
| 229 | `0x11633b3` | **COPY** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4)` | Direct copy/assignment of a value |
| 230 | `0x11633b3` | **COPY** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4)` | Direct copy/assignment of a value |
| 231 | `0x11633b3` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 232 | `0x11633b3` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 233 | `0x11633b3` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 234 | `0x11633b3` | **COPY** | `(ram, 0x1422800, 4)` | `(ram, 0x1422800, 4)` | Direct copy/assignment of a value |
| 235 | `0x11633b3` | **COPY** | `(ram, 0x1422a18, 4)` | `(ram, 0x1422a18, 4)` | Direct copy/assignment of a value |
| 236 | `0x11633b3` | **COPY** | `(ram, 0x1422a1c, 4)` | `(ram, 0x1422a1c, 4)` | Direct copy/assignment of a value |
| 237 | `0x11633b3` | **COPY** | `(ram, 0x1422a20, 4)` | `(ram, 0x1422a20, 4)` | Direct copy/assignment of a value |
| 238 | `0x11633b3` | **COPY** | `(ram, 0x1422a24, 4)` | `(ram, 0x1422a24, 4)` | Direct copy/assignment of a value |
| 239 | `0x11633b3` | **COPY** | `(ram, 0x1422a28, 4)` | `(ram, 0x1422a28, 4)` | Direct copy/assignment of a value |
| 240 | `0x11633b3` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 241 | `0x11633b3` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 242 | `0x11633b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |