# P-code Listing: `___crtMessageBoxA`

> **Function:** `___crtMessageBoxA` | **Entry:** `0x146f7c2` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x30708dc0, 4)` | — | — | Yes |
| `?` | `(ram, 0x427990, 4)` | — | — | Yes |
| `?` | `(ram, 0x427994, 4)` | — | — | Yes |
| `?` | `(ram, 0x427988, 4)` | — | — | Yes |
| `?` | `(ram, 0x42798c, 4)` | — | — | Yes |
| `?` | `(ram, 0x427984, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f7c9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146f7cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427984, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x146f7d3` | **CBRANCH** | `` | `(ram, 0x146f842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146f7da` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (unique, 0x100000f0, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x146f7da` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146f7da` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146f7da` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146f7da` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146f7da` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146f7da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146f7da` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x421e60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x146f7e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146f7e4` | **CBRANCH** | `` | `(ram, 0x146f87d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x146f7f6` | **CALLIND** | `(unique, 0x100000fc, 4)` | `(const, 0x30708dc0, 4), (register, 0x0, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 14 | `0x146f7f6` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146f7f6` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x146f7f6` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x146f7f6` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x146f7f6` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146f7f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146f7f6` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x421e54, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x146f7f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x146f7f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x146f7ff` | **CBRANCH** | `` | `(ram, 0x146f87d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146f807` | **CALLIND** | `(unique, 0x10000100, 4)` | `(const, 0x30708dc0, 4), (register, 0x0, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 25 | `0x146f807` | **INDIRECT** | `(ram, 0x427984, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146f807` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146f807` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146f807` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146f807` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146f807` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146f807` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x421e44, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x146f807` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x146f814` | **CALLIND** | `(unique, 0x10000104, 4)` | `(const, 0x30708dc0, 4), (register, 0x0, 4), (const, 0x421...` | Indirect (virtual/computed) function call |
| 34 | `0x146f814` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146f814` | **INDIRECT** | `(ram, 0x427988, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146f814` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146f814` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146f814` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146f814` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x146f814` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x146f842` | **MULTIEQUAL** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (ram, 0x427984, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x146f842` | **MULTIEQUAL** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (ram, 0x427988, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x146f842` | **MULTIEQUAL** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x146f842` | **MULTIEQUAL** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (ram, 0x427990, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x146f842` | **MULTIEQUAL** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (ram, 0x427994, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146f842` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x146f847` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427990, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x146f849` | **CBRANCH** | `` | `(ram, 0x146f887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146f84b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x427990, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x146f84b` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146f84b` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146f84b` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146f84b` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146f84b` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146f84b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x146f84d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x146f84f` | **CBRANCH** | `` | `(ram, 0x146f86e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x146f851` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x146f857` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x146f85e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x427994, 4), (register, 0x0, 4), (const, 0x1, 4), ...` | Indirect (virtual/computed) function call |
| 61 | `0x146f85e` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146f85e` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x146f85e` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x146f85e` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x146f85e` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146f85e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x146f864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x146f866` | **CBRANCH** | `` | `(ram, 0x146f86e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x146f868` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x146f868` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x146f86c` | **CBRANCH** | `` | `(ram, 0x146f887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x146f86e` | **MULTIEQUAL** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (ram, 0x427984, 4), (ram, 0x427984, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x146f86e` | **MULTIEQUAL** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (ram, 0x427988, 4), (ram, 0x427988, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x146f86e` | **MULTIEQUAL** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (ram, 0x42798c, 4), (ram, 0x42798c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146f86e` | **MULTIEQUAL** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (ram, 0x427990, 4), (ram, 0x427990, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x146f86e` | **MULTIEQUAL** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (ram, 0x427994, 4), (ram, 0x427994, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x146f877` | **INT_OR** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x146f87b` | **BRANCH** | `` | `(ram, 0x146f8a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x146f87d` | **MULTIEQUAL** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x146f87d` | **MULTIEQUAL** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (ram, 0x427988, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x146f87d` | **MULTIEQUAL** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (ram, 0x42798c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x146f87d` | **MULTIEQUAL** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (ram, 0x427990, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x146f87d` | **MULTIEQUAL** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (ram, 0x427994, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x146f887` | **MULTIEQUAL** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (ram, 0x427984, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x146f887` | **MULTIEQUAL** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (ram, 0x427988, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x146f887` | **MULTIEQUAL** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (ram, 0x42798c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x146f887` | **MULTIEQUAL** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (ram, 0x427990, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x146f887` | **MULTIEQUAL** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (ram, 0x427994, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x146f88c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427988, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x146f88e` | **CBRANCH** | `` | `(ram, 0x146f8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x146f890` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x427988, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x146f890` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146f890` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x146f890` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146f890` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x146f890` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x146f894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x146f896` | **CBRANCH** | `` | `(ram, 0x146f8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x146f89d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x42798c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x146f89f` | **CBRANCH** | `` | `(ram, 0x146f8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x146f8a2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x42798c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x146f8a2` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146f8a2` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146f8a2` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146f8a2` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146f8a2` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x146f8a6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x146f8a6` | **MULTIEQUAL** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (ram, 0x427984, 4), (ram, 0x427984, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146f8a6` | **MULTIEQUAL** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (ram, 0x427988, 4), (ram, 0x427988, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x146f8a6` | **MULTIEQUAL** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (ram, 0x42798c, 4), (ram, 0x42798c, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x146f8a6` | **MULTIEQUAL** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (ram, 0x427990, 4), (ram, 0x427990, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x146f8a6` | **MULTIEQUAL** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (ram, 0x427994, 4), (ram, 0x427994, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x146f8a6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x146f8b0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x427984, 4), (register, 0xc, 4), (stack, 0x4, 4), ...` | Indirect (virtual/computed) function call |
| 115 | `0x146f8b0` | **INDIRECT** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x146f8b0` | **INDIRECT** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146f8b0` | **INDIRECT** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146f8b0` | **INDIRECT** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146f8b0` | **INDIRECT** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x146f8b6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x146f8b6` | **COPY** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4)` | Direct copy/assignment of a value |
| 122 | `0x146f8b6` | **COPY** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4)` | Direct copy/assignment of a value |
| 123 | `0x146f8b6` | **COPY** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4)` | Direct copy/assignment of a value |
| 124 | `0x146f8b6` | **COPY** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4)` | Direct copy/assignment of a value |
| 125 | `0x146f8b6` | **COPY** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4)` | Direct copy/assignment of a value |
| 126 | `0x146f8b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x146f8ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x146f8ba` | **COPY** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4)` | Direct copy/assignment of a value |
| 129 | `0x146f8ba` | **COPY** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4)` | Direct copy/assignment of a value |
| 130 | `0x146f8ba` | **COPY** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4)` | Direct copy/assignment of a value |
| 131 | `0x146f8ba` | **COPY** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4)` | Direct copy/assignment of a value |
| 132 | `0x146f8ba` | **COPY** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4)` | Direct copy/assignment of a value |
| 133 | `0x146f8ba` | **COPY** | `(ram, 0x427984, 4)` | `(ram, 0x427984, 4)` | Direct copy/assignment of a value |
| 134 | `0x146f8ba` | **COPY** | `(ram, 0x427988, 4)` | `(ram, 0x427988, 4)` | Direct copy/assignment of a value |
| 135 | `0x146f8ba` | **COPY** | `(ram, 0x42798c, 4)` | `(ram, 0x42798c, 4)` | Direct copy/assignment of a value |
| 136 | `0x146f8ba` | **COPY** | `(ram, 0x427990, 4)` | `(ram, 0x427990, 4)` | Direct copy/assignment of a value |
| 137 | `0x146f8ba` | **COPY** | `(ram, 0x427994, 4)` | `(ram, 0x427994, 4)` | Direct copy/assignment of a value |
| 138 | `0x146f8ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |