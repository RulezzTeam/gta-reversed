# P-code Listing: `___crtMessageBoxA`

> **Function:** `___crtMessageBoxA` | **Entry:** `0x14b4d5e` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x5cd8ffff, 4)` | — | — | Yes |
| `?` | `(const, 0xf99ee850, 4)` | — | — | Yes |
| `?` | `(ram, 0x41c7e4, 4)` | — | — | Yes |
| `?` | `(ram, 0x41c7e8, 4)` | — | — | Yes |
| `?` | `(ram, 0x41c7dc, 4)` | — | — | Yes |
| `?` | `(ram, 0x41c7e0, 4)` | — | — | Yes |
| `?` | `(ram, 0x41c7d8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| byte | byte | — |
| typedef UINT uint | typedef UINT uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4d65` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b4d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14b4d6f` | **CBRANCH** | `` | `(ram, 0x14b4dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b4d76` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5cd8ffff, 4), (const, 0x418390, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x14b4d76` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14b4d76` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b4d76` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14b4d76` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b4d76` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b4d76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14b4d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14b4d80` | **CBRANCH** | `` | `(ram, 0x14b4e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b4d92` | **CALLIND** | `(unique, 0x100000f0, 4)` | `(const, 0xf99ee850, 4), (register, 0x0, 4), (const, 0x418...` | Indirect (virtual/computed) function call |
| 13 | `0x14b4d92` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14b4d92` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14b4d92` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14b4d92` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14b4d92` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14b4d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14b4d92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14b4d94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14b4d9b` | **CBRANCH** | `` | `(ram, 0x14b4e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b4da3` | **CALLIND** | `(unique, 0x100000f4, 4)` | `(const, 0xf99ee850, 4), (register, 0x0, 4), (const, 0x418...` | Indirect (virtual/computed) function call |
| 23 | `0x14b4da3` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14b4da3` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b4da3` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b4da3` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b4da3` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b4da3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b4da3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14b4db0` | **CALLIND** | `(unique, 0x100000f8, 4)` | `(const, 0xf99ee850, 4), (register, 0x0, 4), (const, 0x418...` | Indirect (virtual/computed) function call |
| 31 | `0x14b4db0` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b4db0` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b4db0` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b4db0` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14b4db0` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b4db0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b4db0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x14b4dde` | **MULTIEQUAL** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b4dde` | **MULTIEQUAL** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b4dde` | **MULTIEQUAL** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14b4dde` | **MULTIEQUAL** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b4dde` | **MULTIEQUAL** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14b4dde` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x14b4de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14b4de5` | **CBRANCH** | `` | `(ram, 0x14b4e23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14b4de7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41c7e4, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x14b4de7` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b4de7` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14b4de7` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b4de7` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14b4de7` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14b4de7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x14b4de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x14b4deb` | **CBRANCH** | `` | `(ram, 0x14b4e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14b4ded` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x14b4df3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x14b4dfa` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41c7e8, 4), (register, 0x0, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 58 | `0x14b4dfa` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14b4dfa` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14b4dfa` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14b4dfa` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14b4dfa` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14b4dfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x14b4e00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x14b4e02` | **CBRANCH** | `` | `(ram, 0x14b4e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x14b4e04` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x14b4e04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x14b4e08` | **CBRANCH** | `` | `(ram, 0x14b4e23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x14b4e0a` | **MULTIEQUAL** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14b4e0a` | **MULTIEQUAL** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14b4e0a` | **MULTIEQUAL** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14b4e0a` | **MULTIEQUAL** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14b4e0a` | **MULTIEQUAL** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14b4e13` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x14b4e17` | **BRANCH** | `` | `(ram, 0x14b4e42, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x14b4e19` | **MULTIEQUAL** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b4e19` | **MULTIEQUAL** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b4e19` | **MULTIEQUAL** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b4e19` | **MULTIEQUAL** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14b4e19` | **MULTIEQUAL** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x14b4e23` | **MULTIEQUAL** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14b4e23` | **MULTIEQUAL** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14b4e23` | **MULTIEQUAL** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14b4e23` | **MULTIEQUAL** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14b4e23` | **MULTIEQUAL** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14b4e28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x14b4e2a` | **CBRANCH** | `` | `(ram, 0x14b4e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14b4e2c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41c7dc, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x14b4e2c` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14b4e2c` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14b4e2c` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14b4e2c` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14b4e2c` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x14b4e30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x14b4e32` | **CBRANCH** | `` | `(ram, 0x14b4e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x14b4e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x14b4e3b` | **CBRANCH** | `` | `(ram, 0x14b4e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x14b4e3e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41c7e0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x14b4e3e` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14b4e3e` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14b4e3e` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14b4e3e` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14b4e3e` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x14b4e42` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14b4e42` | **MULTIEQUAL** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4), (ram, 0x41c7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14b4e42` | **MULTIEQUAL** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4), (ram, 0x41c7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14b4e42` | **MULTIEQUAL** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4), (ram, 0x41c7e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14b4e42` | **MULTIEQUAL** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4), (ram, 0x41c7e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14b4e42` | **MULTIEQUAL** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4), (ram, 0x41c7e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14b4e42` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x14b4e4c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41c7d8, 4), (register, 0xc, 4), (stack, 0x4, 4), ...` | Indirect (virtual/computed) function call |
| 112 | `0x14b4e4c` | **INDIRECT** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14b4e4c` | **INDIRECT** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14b4e4c` | **INDIRECT** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14b4e4c` | **INDIRECT** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14b4e4c` | **INDIRECT** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x14b4e52` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x14b4e52` | **COPY** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4)` | Direct copy/assignment of a value |
| 119 | `0x14b4e52` | **COPY** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4)` | Direct copy/assignment of a value |
| 120 | `0x14b4e52` | **COPY** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4)` | Direct copy/assignment of a value |
| 121 | `0x14b4e52` | **COPY** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4)` | Direct copy/assignment of a value |
| 122 | `0x14b4e52` | **COPY** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4)` | Direct copy/assignment of a value |
| 123 | `0x14b4e52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x14b4e56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x14b4e56` | **COPY** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4)` | Direct copy/assignment of a value |
| 126 | `0x14b4e56` | **COPY** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4)` | Direct copy/assignment of a value |
| 127 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4)` | Direct copy/assignment of a value |
| 128 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4)` | Direct copy/assignment of a value |
| 129 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4)` | Direct copy/assignment of a value |
| 130 | `0x14b4e56` | **COPY** | `(ram, 0x41c7d8, 4)` | `(ram, 0x41c7d8, 4)` | Direct copy/assignment of a value |
| 131 | `0x14b4e56` | **COPY** | `(ram, 0x41c7dc, 4)` | `(ram, 0x41c7dc, 4)` | Direct copy/assignment of a value |
| 132 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e0, 4)` | `(ram, 0x41c7e0, 4)` | Direct copy/assignment of a value |
| 133 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e4, 4)` | `(ram, 0x41c7e4, 4)` | Direct copy/assignment of a value |
| 134 | `0x14b4e56` | **COPY** | `(ram, 0x41c7e8, 4)` | `(ram, 0x41c7e8, 4)` | Direct copy/assignment of a value |
| 135 | `0x14b4e56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |