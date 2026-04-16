# P-code Listing: `___crtMessageBoxA`

> **Function:** `___crtMessageBoxA` | **Entry:** `0x1492d09` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110c4, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011134, 4)` | — | — | Yes |
| `?` | `(unique, 0x100000f9, 4)` | — | — | Yes |
| `?` | `(ram, 0x10014b70, 4)` | — | — | Yes |
| `?` | `(ram, 0x10014b74, 4)` | — | — | Yes |
| `?` | `(ram, 0x10014b68, 4)` | — | — | Yes |
| `?` | `(ram, 0x10014b6c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10014b64, 4)` | — | — | Yes |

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
| 0 | `0x1492d10` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1492d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1492d1a` | **CBRANCH** | `` | `(ram, 0x1492d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1492d21` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110c4, 4), (const, 0x10012160, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1492d21` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1492d21` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1492d21` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1492d21` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1492d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1492d21` | **COPY** | `(unique, 0x100000f9, 4)` | `(ram, 0x10011134, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1492d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1492d2b` | **CBRANCH** | `` | `(ram, 0x1492dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1492d3d` | **CALLIND** | `(unique, 0x100000fd, 4)` | `(ram, 0x10011134, 4), (register, 0x0, 4), (const, 0x10012...` | Indirect (virtual/computed) function call |
| 18 | `0x1492d3d` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1492d3d` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1492d3d` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1492d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1492d3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1492d3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1492d46` | **CBRANCH** | `` | `(ram, 0x1492dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1492d4e` | **CALLIND** | `(unique, 0x10000101, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 32 | `0x1492d4e` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1492d4e` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1492d4e` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1492d4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1492d4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1492d5b` | **CALLIND** | `(unique, 0x10000105, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 44 | `0x1492d5b` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1492d5b` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1492d5b` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1492d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1492d5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1492d5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014998, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x1492d69` | **CBRANCH** | `` | `(ram, 0x1492d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1492d71` | **CALLIND** | `(unique, 0x10000109, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 58 | `0x1492d71` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1492d71` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1492d71` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1492d71` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1492d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1492d71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1492d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x1492d7a` | **CBRANCH** | `` | `(ram, 0x1492d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1492d82` | **CALLIND** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 72 | `0x1492d82` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1492d82` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1492d82` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1492d82` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1492d82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1492d82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (ram, 0x100110c4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (ram, 0x10014b64, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (ram, 0x10014b68, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (register, 0x0, 4), (ram, 0x10014b6...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (ram, 0x10014b70, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1492d89` | **MULTIEQUAL** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (ram, 0x10014b74, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1492d89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1492d8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x1492d90` | **CBRANCH** | `` | `(ram, 0x1492dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1492d92` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014b70, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x1492d92` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1492d92` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1492d92` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1492d92` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1492d92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x1492d94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x1492d96` | **CBRANCH** | `` | `(ram, 0x1492db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1492d98` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x1492d9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x1492da5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014b74, 4), (register, 0x0, 4), (const, 0x1, 4)...` | Indirect (virtual/computed) function call |
| 111 | `0x1492da5` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1492da5` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1492da5` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1492da5` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1492da5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1492dab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x1492dad` | **CBRANCH** | `` | `(ram, 0x1492db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1492daf` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x1492daf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x1492db3` | **CBRANCH** | `` | `(ram, 0x1492dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1492db5` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x100149a4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 127 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (ram, 0x100110c4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (ram, 0x10014b64, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (ram, 0x10014b68, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (ram, 0x10014b6c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (ram, 0x10014b70, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1492db5` | **MULTIEQUAL** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (ram, 0x10014b74, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1492dbc` | **CBRANCH** | `` | `(ram, 0x1492dc8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1492dbe` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 138 | `0x1492dc2` | **BRANCH** | `` | `(ram, 0x1492ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (ram, 0x100110c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (ram, 0x10014b68, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (ram, 0x10014b6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (ram, 0x10014b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1492dc4` | **MULTIEQUAL** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (ram, 0x10014b74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x1492dc8` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 149 | `0x1492dcc` | **BRANCH** | `` | `(ram, 0x1492ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (ram, 0x100110c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (ram, 0x10014b64, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (ram, 0x10014b68, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (ram, 0x10014b6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (ram, 0x10014b70, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1492dce` | **MULTIEQUAL** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (ram, 0x10014b74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x1492dd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x1492dd5` | **CBRANCH** | `` | `(ram, 0x1492ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1492dd7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014b68, 4)` | Indirect (virtual/computed) function call |
| 162 | `0x1492dd7` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1492dd7` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1492dd7` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x1492ddb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x1492ddd` | **CBRANCH** | `` | `(ram, 0x1492ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x1492de4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b6c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x1492de6` | **CBRANCH** | `` | `(ram, 0x1492ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x1492de9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014b6c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 176 | `0x1492de9` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1492de9` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1492de9` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1492de9` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x1492ded` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (ram, 0x100110c4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (ram, 0x10014b64, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (ram, 0x10014b68, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (ram, 0x10014b6c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (ram, 0x10014b70, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1492ded` | **MULTIEQUAL** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (ram, 0x10014b74, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1492ded` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x1492df7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014b64, 4), (register, 0xc, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 197 | `0x1492df7` | **INDIRECT** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1492df7` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1492df7` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1492df7` | **INDIRECT** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x1492dfd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x1492dfd` | **COPY** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4)` | Direct copy/assignment of a value |
| 208 | `0x1492dfd` | **COPY** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4)` | Direct copy/assignment of a value |
| 209 | `0x1492dfd` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 210 | `0x1492dfd` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |
| 211 | `0x1492dfd` | **COPY** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4)` | Direct copy/assignment of a value |
| 212 | `0x1492dfd` | **COPY** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4)` | Direct copy/assignment of a value |
| 213 | `0x1492dfd` | **COPY** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4)` | Direct copy/assignment of a value |
| 214 | `0x1492dfd` | **COPY** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4)` | Direct copy/assignment of a value |
| 215 | `0x1492dfd` | **COPY** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4)` | Direct copy/assignment of a value |
| 216 | `0x1492dfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x1492e01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x1492e01` | **COPY** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4)` | Direct copy/assignment of a value |
| 219 | `0x1492e01` | **COPY** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4)` | Direct copy/assignment of a value |
| 220 | `0x1492e01` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 221 | `0x1492e01` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |
| 222 | `0x1492e01` | **COPY** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4)` | Direct copy/assignment of a value |
| 223 | `0x1492e01` | **COPY** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4)` | Direct copy/assignment of a value |
| 224 | `0x1492e01` | **COPY** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4)` | Direct copy/assignment of a value |
| 225 | `0x1492e01` | **COPY** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4)` | Direct copy/assignment of a value |
| 226 | `0x1492e01` | **COPY** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4)` | Direct copy/assignment of a value |
| 227 | `0x1492e01` | **COPY** | `(ram, 0x100110c4, 4)` | `(ram, 0x100110c4, 4)` | Direct copy/assignment of a value |
| 228 | `0x1492e01` | **COPY** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4)` | Direct copy/assignment of a value |
| 229 | `0x1492e01` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 230 | `0x1492e01` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |
| 231 | `0x1492e01` | **COPY** | `(ram, 0x10014b64, 4)` | `(ram, 0x10014b64, 4)` | Direct copy/assignment of a value |
| 232 | `0x1492e01` | **COPY** | `(ram, 0x10014b68, 4)` | `(ram, 0x10014b68, 4)` | Direct copy/assignment of a value |
| 233 | `0x1492e01` | **COPY** | `(ram, 0x10014b6c, 4)` | `(ram, 0x10014b6c, 4)` | Direct copy/assignment of a value |
| 234 | `0x1492e01` | **COPY** | `(ram, 0x10014b70, 4)` | `(ram, 0x10014b70, 4)` | Direct copy/assignment of a value |
| 235 | `0x1492e01` | **COPY** | `(ram, 0x10014b74, 4)` | `(ram, 0x10014b74, 4)` | Direct copy/assignment of a value |
| 236 | `0x1492e01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |