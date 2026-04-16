# P-code Listing: `FUN_01157358`

> **Function:** `FUN_01157358` | **Entry:** `0x1157358` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `0x1156bd0` | — | [method.md](../FUN_01156bd0_0x1156bd0/method.md) | No |
| `FUN_01159b90` | `0x1159b90` | — | [method.md](../FUN_01159b90_0x1159b90/method.md) | No |
| `FUN_01159460` | `0x1159460` | — | [method.md](../FUN_01159460_0x1159460/method.md) | No |
| `FUN_011584f0` | `0x11584f0` | — | [method.md](../FUN_011584f0_0x11584f0/method.md) | No |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157358` | **SUBPIECE** | `(stack, 0xe, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x1157358` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x1157358` | **SUBPIECE** | `(stack, 0x19, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x115735b` | **BRANCH** | `` | `(ram, 0x1157360, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1157360` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1157360` | **MULTIEQUAL** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (stack, 0xe, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1157360` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1157360` | **MULTIEQUAL** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (stack, 0x19, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1157362` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1157370` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1157374` | **COPY** | `(stack, 0x5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1157378` | **COPY** | `(stack, 0x6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115737c` | **COPY** | `(stack, 0x7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1157380` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1157384` | **COPY** | `(stack, 0x9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1157388` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 16 | `0x1157388` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1157388` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1157388` | **INDIRECT** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1157388` | **INDIRECT** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1157388` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1157388` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1157388` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1157388` | **INDIRECT** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1157388` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1157388` | **INDIRECT** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1157393` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1157395` | **CBRANCH** | `` | `(ram, 0x1157455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115739b` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x115739b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x115739b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x115739e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x11573a1` | **CBRANCH** | `` | `(ram, 0x11573b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x11573a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159b90, 8)` | Direct function call |
| 34 | `0x11573a9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11573a9` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11573a9` | **INDIRECT** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11573a9` | **INDIRECT** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11573a9` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11573a9` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11573a9` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11573a9` | **INDIRECT** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11573a9` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11573a9` | **INDIRECT** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x11573ae` | **BRANCH** | `` | `(ram, 0x11573cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x11573b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x11573b3` | **CBRANCH** | `` | `(ram, 0x11573c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x11573bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159460, 8)` | Direct function call |
| 48 | `0x11573bb` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11573bb` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11573bb` | **INDIRECT** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11573bb` | **INDIRECT** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11573bb` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11573bb` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11573bb` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11573bb` | **INDIRECT** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11573bb` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11573bb` | **INDIRECT** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x11573c0` | **BRANCH** | `` | `(ram, 0x11573cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x11573c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11584f0, 8)` | Direct function call |
| 60 | `0x11573c8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11573c8` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11573c8` | **INDIRECT** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11573c8` | **INDIRECT** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11573c8` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11573c8` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11573c8` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11573c8` | **INDIRECT** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11573c8` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11573c8` | **INDIRECT** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x11573cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x11573cd` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (stack, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (stack, 0x5, 1), (stack, 0x5, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (stack, 0x6, 1), (stack, 0x6, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (stack, 0x7, 1), (stack, 0x7, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (stack, 0x9, 1), (stack, 0x9, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (stack, 0xe, 1), (stack, 0xe, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x11573cd` | **MULTIEQUAL** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (stack, 0x19, 1), (stack, 0x19, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x11573d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x11573d2` | **CBRANCH** | `` | `(ram, 0x1157427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x11573e0` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xe, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x11573e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x11573e4` | **CBRANCH** | `` | `(ram, 0x11573fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x11573e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x11573e9` | **CBRANCH** | `` | `(ram, 0x11573ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x11573eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x11573ed` | **CBRANCH** | `` | `(ram, 0x1157437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x11573f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x11573f6` | **CBRANCH** | `` | `(ram, 0x11573fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x11573f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x11573fb` | **CBRANCH** | `` | `(ram, 0x1157417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x11573fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x11573ff` | **CBRANCH** | `` | `(ram, 0x1157445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x1157401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x1157404` | **CBRANCH** | `` | `(ram, 0x115740a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1157406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x1157408` | **CBRANCH** | `` | `(ram, 0x1157417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x115740e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x29, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x1157411` | **CBRANCH** | `` | `(ram, 0x1157445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1157413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x1157415` | **CBRANCH** | `` | `(ram, 0x1157445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x115741c` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x12c, 4)` | Indirect (virtual/computed) function call |
| 105 | `0x115741c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115741c` | **INDIRECT** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x115741c` | **INDIRECT** | `(stack, 0x5, 1)` | `(stack, 0x5, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x115741c` | **INDIRECT** | `(stack, 0x6, 1)` | `(stack, 0x6, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x115741c` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x115741c` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x115741c` | **INDIRECT** | `(stack, 0x9, 1)` | `(stack, 0x9, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115741c` | **INDIRECT** | `(stack, 0xe, 1)` | `(stack, 0xe, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x115741c` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115741c` | **INDIRECT** | `(stack, 0x19, 1)` | `(stack, 0x19, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1157422` | **BRANCH** | `` | `(ram, 0x1157360, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x115742a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1157436` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x1157436` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x115743a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1157444` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x1157444` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x1157448` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1157454` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x1157454` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x1157458` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x1157461` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x1157461` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |