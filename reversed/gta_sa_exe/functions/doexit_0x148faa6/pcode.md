# P-code Listing: `doexit`

> **Function:** `doexit` | **Entry:** `0x148faa6` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011108, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011138, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `___crtExitProcess` | `0x148fa0c` | — | [method.md](../crtExitProcess_0x148fa0c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148faad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x100149d8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148fab4` | **CBRANCH** | `` | `(ram, 0x148fac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148fab9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011108, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x148fab9` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148fab9` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x148fab9` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148fab9` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148fab9` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148fab9` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148fab9` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x148fac0` | **CALLIND** | `` | `(ram, 0x10011138, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x148fac0` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148fac0` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148fac0` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148fac0` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148fac0` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148fac0` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148fac0` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x148fac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x148fac6` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x148fac6` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x148fac6` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x148fac6` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148fac6` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x148faca` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 25 | `0x148facd` | **COPY** | `(ram, 0x100149d4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148fad3` | **COPY** | `(ram, 0x100149d0, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148fad8` | **CBRANCH** | `` | `(ram, 0x148fb2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x148fae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f6c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x148fae2` | **CBRANCH** | `` | `(ram, 0x148fb0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x148fae9` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x10015f68, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x148faec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x10015f6c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x148faee` | **BRANCH** | `` | `(ram, 0x148fb06, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x148faf0` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x148faf0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x148faf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x148faf4` | **CBRANCH** | `` | `(ram, 0x148faf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x148faf6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x148faf6` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148faf6` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148faf6` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148faf6` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148faf6` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148faf6` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148faf6` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(register, 0x0, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x148faf8` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x148fafd` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x10015f68, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x148fb00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x10015f6c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x148fb06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x148fb06` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x148fb06` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x148fb0b` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 63 | `0x148fb0b` | **CBRANCH** | `` | `(ram, 0x148faf0, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x148fb0d` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x148fb19` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x10014030, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x148fb19` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x148fb1d` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 74 | `0x148fb1d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x148fb1d` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x148fb1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x148fb1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x148fb21` | **CBRANCH** | `` | `(ram, 0x148fb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x148fb23` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x148fb23` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148fb23` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148fb23` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148fb23` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148fb23` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148fb23` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148fb23` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x148fb25` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x148fb25` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x148fb28` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x10014038, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 102 | `0x148fb2a` | **CBRANCH** | `` | `(ram, 0x148fb1d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x148fb2c` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x148fb38` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x1001403c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x148fb38` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x148fb3c` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 113 | `0x148fb3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x148fb3c` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x148fb3c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x148fb3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x148fb40` | **CBRANCH** | `` | `(ram, 0x148fb44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x148fb42` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x148fb42` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x148fb42` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148fb42` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148fb42` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148fb42` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x148fb42` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148fb42` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x148fb44` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x148fb44` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x148fb47` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x10014044, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 141 | `0x148fb49` | **CBRANCH** | `` | `(ram, 0x148fb3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x148fb4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x148fb51` | **CBRANCH** | `` | `(ram, 0x148fb65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x148fb56` | **COPY** | `(ram, 0x100149d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x148fb60` | **CALL** | `` | `(ram, 0x148fa0c, 8), (stack, 0x4, 4)` | Direct function call |
| 146 | `0x148fb60` | **INDIRECT** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x148fb60` | **INDIRECT** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x148fb60` | **INDIRECT** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x148fb60` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x148fb60` | **INDIRECT** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x148fb60` | **INDIRECT** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x148fb60` | **INDIRECT** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4), (ram, 0x10011108, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4), (ram, 0x10011138, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1), (ram, 0x100149d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4), (ram, 0x100149d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4), (ram, 0x10015f68, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x148fb65` | **MULTIEQUAL** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4), (ram, 0x10015f6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x148fb66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x148fb66` | **COPY** | `(ram, 0x10011108, 4)` | `(ram, 0x10011108, 4)` | Direct copy/assignment of a value |
| 162 | `0x148fb66` | **COPY** | `(ram, 0x10011138, 4)` | `(ram, 0x10011138, 4)` | Direct copy/assignment of a value |
| 163 | `0x148fb66` | **COPY** | `(ram, 0x100149d0, 1)` | `(ram, 0x100149d0, 1)` | Direct copy/assignment of a value |
| 164 | `0x148fb66` | **COPY** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4)` | Direct copy/assignment of a value |
| 165 | `0x148fb66` | **COPY** | `(ram, 0x100149d8, 4)` | `(ram, 0x100149d8, 4)` | Direct copy/assignment of a value |
| 166 | `0x148fb66` | **COPY** | `(ram, 0x10015f68, 4)` | `(ram, 0x10015f68, 4)` | Direct copy/assignment of a value |
| 167 | `0x148fb66` | **COPY** | `(ram, 0x10015f6c, 4)` | `(ram, 0x10015f6c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |