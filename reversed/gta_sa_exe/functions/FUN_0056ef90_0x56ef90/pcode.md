# P-code Listing: `FUN_0056ef90`

> **Function:** `FUN_0056ef90` | **Entry:** `0x56ef90` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0070d490` | `0x70d490` | — | [method.md](../FUN_0070d490_0x70d490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float10 | float10 | — |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ef90` | **COPY** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56ef96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x56ef96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56ef99` | **CBRANCH** | `` | `(ram, 0x56f1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x56efab` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x56efab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x56efab` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x56efab` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56efab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56efab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56efab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56efab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56efab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x56efb8` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x56efb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x56efb8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x56efb8` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56efb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56efb8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56efb8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56efb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56efb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x56efc5` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x56efc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x56efc5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x56efc5` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56efc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x56efc5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x56efc5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x56efc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x56efc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x56efd1` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x56efd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x56efd1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x56efd1` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x56efd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x56efd1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x56efd1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x56efd1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x56efd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x56efde` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x56efde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x56efde` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x56efde` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x56efde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x56efde` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56efde` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56efde` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x56efde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56efe7` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x56efe7` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0xc3e000, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x56efe7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000130, 4), (ram, 0x8cdf1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x56efe7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x56efee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x56eff9` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 55 | `0x56eff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x56eff9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x56eff9` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56eff9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x56eff9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x56eff9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56eff9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56eff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x56f003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x56f005` | **CBRANCH** | `` | `(ram, 0x56f018, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x56f007` | **COPY** | `(register, 0xc, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x56f00c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x56f00e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x56f016` | **BRANCH** | `` | `(ram, 0x56f027, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x56f018` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x56f01a` | **COPY** | `(register, 0x14, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x56f01f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x56f027` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x56f027` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x56f027` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x56f02a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000141, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x56f02d` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb9b92c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x56f038` | **BRANCH** | `` | `(ram, 0x56f040, 1)` | Unconditional jump to target address |
| 78 | `0x56f038` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x56f040` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x56f040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 81 | `0x56f040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000145, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x56f040` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x56f040` | **MULTIEQUAL** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (ram, 0x8cdf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x56f040` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x56f040` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x56f040` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x56f040` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x56f040` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0xb9b954, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x56f040` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x56f046` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x56f046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016d, 4), (unique, 0x17...` | Store value to memory address |
| 92 | `0x56f046` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x56f046` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x56f046` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x56f046` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x56f046` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x56f046` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xb9b958, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x56f046` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x56f04c` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (register, 0x0, 4)` | Integer addition |
| 100 | `0x56f04c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x56f04c` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0xb9b92c, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x56f04c` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| 103 | `0x56f04c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x56f052` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x56f052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000179, 4), (unique, 0x17...` | Store value to memory address |
| 106 | `0x56f052` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x56f052` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x56f052` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x56f052` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x56f052` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x56f052` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0xb9b930, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x56f052` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x56f058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x56f05a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x56f05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017d, 4), (unique, 0x17...` | Store value to memory address |
| 116 | `0x56f05a` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x56f05a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x56f05a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x56f05a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x56f05a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x56f05a` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xb9b908, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x56f05a` | **CAST** | `(unique, 0x1000017d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x56f060` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x56f063` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 125 | `0x56f06c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb9b91f, 4), (unique, 0x10000181, 4)` | Signed integer less-than (<) |
| 126 | `0x56f06c` | **CBRANCH** | `` | `(ram, 0x56f040, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 127 | `0x56f06c` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x56f06e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x56f06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000185, 4)` | Load value from memory address |
| 130 | `0x56f06e` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x56f071` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x56f071` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000189, 4), (unique, 0x17...` | Store value to memory address |
| 133 | `0x56f071` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56f071` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x56f071` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56f071` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x56f071` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x56f071` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0xb9b948, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x56f071` | **COPY** | `(unique, 0x1000013d, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 140 | `0x56f071` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x56f077` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x56f077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018d, 4)` | Load value from memory address |
| 143 | `0x56f077` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x56f07f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x56f07f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000191, 4), (unique, 0x17...` | Store value to memory address |
| 146 | `0x56f07f` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x56f07f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x56f07f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x56f07f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x56f07f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x56f07f` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xb9b920, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x56f07f` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x56f085` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x56f085` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000195, 4), (unique, 0x10...` | Store value to memory address |
| 155 | `0x56f085` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x56f085` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x56f085` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x56f085` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x56f085` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x56f085` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xb9b8f8, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x56f085` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x56f08d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x56f095` | **BRANCH** | `` | `(ram, 0x56f0a0, 1)` | Unconditional jump to target address |
| 164 | `0x56f095` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x56f0a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x56f0a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000199, 4)` | Load value from memory address |
| 167 | `0x56f0a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x56f0a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x56f0a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000149, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x56f0a0` | **MULTIEQUAL** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (ram, 0x8cdf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x56f0a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x56f0a0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x56f0a0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x56f0a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x56f0a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x56f0a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x56f0a0` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xb9b8f8, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x56f0a0` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x56f0a6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x56f0b2` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 181 | `0x56f0be` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bc90fdb, 4)` | P-code operation |
| 182 | `0x56f0be` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x56f0c4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x56f0cc` | **CALLOTHER** | `(unique, 0x1000019d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 185 | `0x56f0cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x56f0ce` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 187 | `0x56f0ce` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x56f0d4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 189 | `0x56f0d4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 190 | `0x56f0da` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 191 | `0x56f0e0` | **INT2FLOAT** | `(unique, 0x100000a6, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 192 | `0x56f0e0` | **MULTIEQUAL** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (ram, 0x8cdf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x56f0e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x56f0e0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x56f0e0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x56f0e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x56f0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x56f0e6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x56f0ea` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a6, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x56f0f0` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x56f100` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 202 | `0x56f100` | **MULTIEQUAL** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (ram, 0x8cdf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x56f100` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x56f100` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x56f100` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x56f100` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x56f100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x56f10f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 209 | `0x56f10f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x56f120` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 211 | `0x56f120` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 212 | `0x56f134` | **CALLOTHER** | `(unique, 0x100001a7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 213 | `0x56f134` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x56f13e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 215 | `0x56f13e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x56f142` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 217 | `0x56f142` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x56f146` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 219 | `0x56f146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4)` | Load value from memory address |
| 220 | `0x56f146` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 221 | `0x56f146` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xb9b920, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x56f146` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x56f14c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 224 | `0x56f14c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 225 | `0x56f152` | **INT2FLOAT** | `(unique, 0xbad00, 10)` | `(ram, 0xc17048, 4)` | P-code operation |
| 226 | `0x56f152` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbad00, 10)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x56f158` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 228 | `0x56f158` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x56f15e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 230 | `0x56f160` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 231 | `0x56f164` | **CALLOTHER** | `(unique, 0x100001b5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 232 | `0x56f164` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x56f166` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 234 | `0x56f166` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x56f16a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 236 | `0x56f16a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x56f16e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 238 | `0x56f16e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bf, 4)` | Load value from memory address |
| 239 | `0x56f16e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 240 | `0x56f16e` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0xb9b948, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x56f16e` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x56f174` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 243 | `0x56f174` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 244 | `0x56f17a` | **INT2FLOAT** | `(unique, 0xbad00, 10)` | `(ram, 0xc17044, 4)` | P-code operation |
| 245 | `0x56f17a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbad00, 10)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x56f180` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 247 | `0x56f180` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x56f186` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 249 | `0x56f188` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 250 | `0x56f18b` | **CALL** | `` | `(ram, 0x70d490, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 251 | `0x56f18b` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x56f18b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x56f18b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x56f18b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x56f18b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x56f193` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 257 | `0x56f19b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 258 | `0x56f19b` | **CBRANCH** | `` | `(ram, 0x56f100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x56f1a5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 260 | `0x56f1ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 261 | `0x56f1ad` | **CBRANCH** | `` | `(ram, 0x56f0e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x56f1bb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 263 | `0x56f1bd` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 264 | `0x56f1bf` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 265 | `0x56f1c1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 266 | `0x56f1c4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 267 | `0x56f1c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x56f1cd` | **CBRANCH** | `` | `(ram, 0x56f097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x56f1dc` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 270 | `0x56f1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x56f1dc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 272 | `0x56f1dc` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56f1dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56f1dc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56f1dc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56f1dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56f1dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x56f1e9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 279 | `0x56f1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x56f1e9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 281 | `0x56f1e9` | **INDIRECT** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56f1e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56f1e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x56f1e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x56f1e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x56f1e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x56f1f2` | **MULTIEQUAL** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4), (ram, 0x8cdf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x56f1f2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x56f1f2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x56f1f2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x56f1f2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x56f1f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 293 | `0x56f1f6` | **COPY** | `(ram, 0x8cdf1c, 4)` | `(ram, 0x8cdf1c, 4)` | Direct copy/assignment of a value |
| 294 | `0x56f1f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 295 | `0x56f1f6` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 296 | `0x56f1f6` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 297 | `0x56f1f6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |