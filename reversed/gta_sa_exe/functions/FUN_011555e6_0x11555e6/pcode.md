_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_011555e6`

> **Function:** `FUN_011555e6` | **Entry:** `0x11555e6` | **Total ops:** 822

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115435f` | `0x115435f` | — | [method.md](../FUN_0115435f_0x115435f/method.md) | No |
| `FUN_01155601` | `0x1155601` | — | [method.md](../FUN_01155601_0x1155601/method.md) | No |
| `FUN_01154f9e` | `0x1154f9e` | — | [method.md](../FUN_01154f9e_0x1154f9e/method.md) | No |
| `FUN_01166ae2` | `0x1166ae2` | — | [method.md](../FUN_01166ae2_0x1166ae2/method.md) | No |
| `FUN_01166adc` | `0x1166adc` | — | [method.md](../FUN_01166adc_0x1166adc/method.md) | No |
| `FUN_01166a8e` | `0x1166a8e` | — | [method.md](../FUN_01166a8e_0x1166a8e/method.md) | No |
| `FUN_01154320` | `0x1154320` | — | [method.md](../FUN_01154320_0x1154320/method.md) | No |
| `FUN_011556a8` | `0x11556a8` | — | [method.md](../FUN_011556a8_0x11556a8/method.md) | No |
| `FUN_01166ac4` | `0x1166ac4` | — | [method.md](../FUN_01166ac4_0x1166ac4/method.md) | No |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `FUN_01154342` | `0x1154342` | — | [method.md](../FUN_01154342_0x1154342/method.md) | No |
| `FUN_01166b06` | `0x1166b06` | — | [method.md](../FUN_01166b06_0x1166b06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1154bce` | **PTRSUB** | `(unique, 0x17200, 4)` | `(const, 0x0, 4), (const, 0x141cb62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1154bd3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000413, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1154bd3` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1154bd4` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x14, 4), (const, 0xfffffefc, 4)` | Integer addition |
| 11 | `0x1154bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 12 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1154bd4` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1154bd4` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1154bd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1154bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x1154bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000427, 4)` | Load value from memory address |
| 23 | `0x1154bda` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1154bdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1154be0` | **CBRANCH** | `` | `(ram, 0x1154bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1154be2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 27 | `0x1154be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1154be5` | **CBRANCH** | `` | `(ram, 0x1154bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1154be7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1154be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000047f, 4)` | Load value from memory address |
| 31 | `0x1154be7` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1154bea` | **BRANCH** | `` | `(ram, 0x1154bd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x1154bec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x1154bef` | **CBRANCH** | `` | `(ram, 0x1154bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1154bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x1154bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042b, 4)` | Load value from memory address |
| 37 | `0x1154bf1` | **CAST** | `(unique, 0x1000042b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1154bf4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x1154bf4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1154bf7` | **CALL** | `` | `(ram, 0x115435f, 8)` | Direct function call |
| 41 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1154bf7` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1154bf7` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1154bfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x1154bfc` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x1154bfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x1154bfc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1154bfc` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x1154bff` | **CBRANCH** | `` | `(ram, 0x1154fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1154c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c7, 4), (const, 0xff, 1)` | Store value to memory address |
| 63 | `0x1154c05` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1154c05` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1154c05` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1154c05` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1154c05` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1154c05` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1154c05` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1154c05` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1154c05` | **PTRADD** | `(unique, 0x100003c7, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x1154c05` | **PTRADD** | `(unique, 0x100003cb, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x1154c05` | **PTRADD** | `(unique, 0x100003cf, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x1154c05` | **PTRADD** | `(unique, 0x100003d3, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x1154c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cb, 4), (const, 0xff, 1)` | Store value to memory address |
| 76 | `0x1154c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cf, 4), (const, 0xff, 1)` | Store value to memory address |
| 77 | `0x1154c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d3, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 78 | `0x1154c0c` | **CALL** | `` | `(ram, 0x1155601, 8)` | Direct function call |
| 79 | `0x1154c0c` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1154c0c` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1154c0c` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x1154c11` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x1154c17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 90 | `0x1154c17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x1154c1a` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1154c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154f9e, 8)` | Direct function call |
| 93 | `0x1154c20` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1154c20` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1154c20` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1154c20` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1154c20` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1154c20` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1154c20` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1154c20` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1154c25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1154c28` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x1154c4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ae2, 8), (register, 0x0, 4), (const, 0x41018,...` | Direct function call |
| 104 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1154c4c` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1154c4c` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1154c4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1154c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000417, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1154c4c` | **PTRSUB** | `(unique, 0x10000383, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x1154c4c` | **COPY** | `(unique, 0x10000417, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1154c54` | **CALL** | `` | `(ram, 0x1166adc, 8), (stack, 0xffffffffffffffd4, 4), (reg...` | Direct function call |
| 117 | `0x1154c54` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1154c54` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1154c54` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1154c54` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1154c54` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1154c54` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1154c54` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1154c54` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1154c54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1154c5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x1154c5d` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1154c63` | **COPY** | `(ram, 0x14be98e, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1154c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x1154c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042f, 4), (ram, 0x141e3...` | Store value to memory address |
| 131 | `0x1154c70` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1154c70` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1154c70` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1154c70` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1154c70` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1154c70` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1154c70` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1154c70` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1154c70` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1154c73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x1154c73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x1154c78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x1154c78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x1154c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x1154c7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x1154c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x1154c80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x1154c8e` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x1000035f, 4), (unique, 0x...` | Direct function call |
| 149 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1154c8e` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1154c8e` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1154c8e` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x1154c8e` | **PTRSUB** | `(unique, 0x10000397, 4)` | `(const, 0x0, 4), (const, 0x14be96a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x1154ca5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 160 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1154ca5` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1154ca5` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1154ca5` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(const, 0x0, 4), (const, 0x141c752, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x1154ca5` | **PTRSUB** | `(unique, 0x1000036f, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x1154caa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x1154cad` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x1154cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x1154cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000433, 4)` | Load value from memory address |
| 174 | `0x1154cb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x1154cb5` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1154cb9` | **CBRANCH** | `` | `(ram, 0x1154cd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x1154cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d7, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1154cbb` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1154cbb` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1154cbb` | **PTRADD** | `(unique, 0x100003d7, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x1154cbb` | **PTRADD** | `(unique, 0x100003db, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x1154cbb` | **PTRADD** | `(unique, 0x100003df, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x1154cbb` | **PTRADD** | `(unique, 0x100003e3, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x1154cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003db, 4), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x1154cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003df, 4), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x1154cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e3, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 193 | `0x1154cc5` | **CALL** | `` | `(ram, 0x11556a8, 8), (unique, 0x100003a3, 4), (const, 0x1...` | Direct function call |
| 194 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1154cc5` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1154cc5` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1154cc5` | **PTRSUB** | `(unique, 0x100003a3, 4)` | `(const, 0x0, 4), (const, 0x14bea0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x1154cd1` | **CALL** | `` | `(ram, 0x11556a8, 8), (unique, 0x100003ab, 4), (const, 0x1...` | Direct function call |
| 204 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1154cd1` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1154cd1` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1154cd1` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(const, 0x0, 4), (const, 0x14bea1e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x1154cd6` | **COPY** | `(ram, 0x14be98e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1154cd6` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x1154ce3` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c752, 4)` | Direct function call |
| 222 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1154ce3` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1154ce3` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x1154ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x1154ce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x1154cf7` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x10000363, 4), (unique, 0x...` | Direct function call |
| 233 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1154cf7` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1154cf7` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1154cf7` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x1154cf7` | **PTRSUB** | `(unique, 0x1000039b, 4)` | `(const, 0x0, 4), (const, 0x14be96a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x1154d0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 244 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1154d0e` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1154d0e` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1154d0e` | **PTRSUB** | `(unique, 0x1000032f, 4)` | `(const, 0x0, 4), (const, 0x141c752, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x1154d0e` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x1154d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x1154d16` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x1154d1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11556a8, 8), (unique, 0x100003a7, 4), (const, 0xf...` | Direct function call |
| 257 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1154d1f` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1154d1f` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1154d1f` | **PTRSUB** | `(unique, 0x100003a7, 4)` | `(const, 0x0, 4), (const, 0x14bea17, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x1154d24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x1154d27` | **CBRANCH** | `` | `(ram, 0x1154d70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x1154d2f` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c752, 4)` | Direct function call |
| 269 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1154d2f` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1154d2f` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x1154d43` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x10000367, 4), (unique, 0x...` | Direct function call |
| 278 | `0x1154d43` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1154d43` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1154d43` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1154d43` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1154d43` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1154d43` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1154d43` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1154d43` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1154d43` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x1154d43` | **PTRSUB** | `(unique, 0x1000038f, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x1154d43` | **PTRSUB** | `(unique, 0x100003b3, 4)` | `(const, 0x0, 4), (const, 0x14bea33, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x1154d5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 290 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1154d5a` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1154d5a` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1154d5a` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0x141c752, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x1154d5a` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x1154d5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x1154d62` | **CBRANCH** | `` | `(ram, 0x1154d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1154d6b` | **CALL** | `` | `(ram, 0x11556a8, 8), (unique, 0x100003af, 4), (const, 0xa...` | Direct function call |
| 303 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1154d6b` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1154d6b` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1154d6b` | **PTRSUB** | `(unique, 0x100003af, 4)` | `(const, 0x0, 4), (const, 0x14bea29, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1154d70` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x1154d76` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c752, 4)` | Direct function call |
| 321 | `0x1154d76` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1154d76` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1154d76` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1154d76` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1154d76` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1154d76` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1154d76` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1154d76` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x1154d7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x1154d7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x1154d7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 332 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4), (ram, 0x141c72c...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4), (ram, 0x141c73a...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4), (ram, 0x141c746...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4), (ram, 0x141c752...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4), (ram, 0x141e36c...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4), (ram, 0x141e380...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4), (ram, 0x141e38c...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1154d7b` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1), (ram, 0x14be98e...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x1154d7f` | **CBRANCH** | `` | `(ram, 0x1154f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x1154d85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 342 | `0x1154d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000437, 4)` | Load value from memory address |
| 343 | `0x1154d85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x1154d85` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x1154d89` | **CBRANCH** | `` | `(ram, 0x1154f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x1154d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x1154d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043b, 4)` | Load value from memory address |
| 348 | `0x1154d8f` | **CAST** | `(unique, 0x1000043b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x1154d92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 350 | `0x1154d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x1154d92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x1154d95` | **CBRANCH** | `` | `(ram, 0x1154d9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x1154d97` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x1154d98` | **BRANCH** | `` | `(ram, 0x1154d92, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x1154d9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 356 | `0x1154d9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 357 | `0x1154d9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x1154d9d` | **CBRANCH** | `` | `(ram, 0x1154daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x1154d9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 360 | `0x1154d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x1154da2` | **CBRANCH** | `` | `(ram, 0x1154daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x1154da4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x1154da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x1154da5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043f, 4)` | Load value from memory address |
| 365 | `0x1154da5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 366 | `0x1154da5` | **CAST** | `(unique, 0x1000043f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x1154da8` | **CBRANCH** | `` | `(ram, 0x1154d9a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x1154daa` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x1154daa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x1154daf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x1154db0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 372 | `0x1154db0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1154db0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1154db0` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x1154db2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x1154db5` | **CBRANCH** | `` | `(ram, 0x1154dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x1154db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x1154dba` | **CBRANCH** | `` | `(ram, 0x1154dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x1154dbc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 387 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1154dbc` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1154dbc` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x1154dbf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x1154dc0` | **BRANCH** | `` | `(ram, 0x1154db0, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x1154dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e7, 4), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1154dc2` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1154dc2` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1154dc2` | **PTRADD** | `(unique, 0x100003e7, 4)` | `(register, 0xc, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x1154dc2` | **PTRADD** | `(unique, 0x100003eb, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x1154dc2` | **PTRADD** | `(unique, 0x100003ef, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x1154dc2` | **PTRADD** | `(unique, 0x100003f3, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x1154dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003eb, 4), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x1154dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ef, 4), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x1154dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 413 | `0x1154dc8` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x1154dd7` | **CALL** | `` | `(ram, 0x1166a8e, 8), (register, 0xc, 4), (unique, 0x10000...` | Direct function call |
| 415 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1154dd7` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1154dd7` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1154dd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1154dd7` | **PTRSUB** | `(unique, 0x1000037f, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x1154dd7` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(const, 0x0, 4), (const, 0x14bebcb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x1154dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (stack, 0xff...` | Direct function call |
| 427 | `0x1154dec` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1154dec` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1154dec` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1154dec` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1154dec` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1154dec` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1154dec` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1154dec` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1154dec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1154dec` | **PTRSUB** | `(unique, 0x10000337, 4)` | `(const, 0x0, 4), (const, 0x141c752, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x1154df2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x1154df5` | **CBRANCH** | `` | `(ram, 0x1154f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x1154dfe` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x1154e20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c752, 4), (unique, 0x1000...` | Direct function call |
| 441 | `0x1154e20` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1154e20` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1154e20` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1154e20` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1154e20` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1154e20` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1154e20` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1154e20` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1154e20` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x1154e20` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0x141e370, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x1154e20` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x1154e20` | **PTRSUB** | `(unique, 0x1000039f, 4)` | `(const, 0x0, 4), (const, 0x14be9e8, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x1154e20` | **COPY** | `(unique, 0x10000407, 4)` | `(ram, 0x141e380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x1154e26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x1154e29` | **CBRANCH** | `` | `(ram, 0x1154f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x1154e34` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(register, 0x14, 4), (const, 0xfffffae4, 4)` | Integer addition |
| 457 | `0x1154e34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x1154e34` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1154e34` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1154e34` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1154e34` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1154e34` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1154e34` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1154e34` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1154e34` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1154e34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x1154e3e` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(register, 0x14, 4), (const, 0xfffffae0, 4)` | Integer addition |
| 468 | `0x1154e3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 469 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1154e3e` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1154e3e` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1154e3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x1154e44` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x14, 4), (const, 0xfffffae4, 4)` | Integer addition |
| 479 | `0x1154e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x1154e44` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x1154e44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x1154e54` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x1000036b, 4), (unique, 0x...` | Direct function call |
| 490 | `0x1154e54` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1154e54` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1154e54` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1154e54` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1154e54` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1154e54` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1154e54` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1154e54` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1154e54` | **PTRSUB** | `(unique, 0x1000036b, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x1154e54` | **PTRSUB** | `(unique, 0x100003c3, 4)` | `(const, 0x0, 4), (const, 0x14bec1f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x1154e61` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x1154e83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c752, 4), (unique, 0x1000...` | Direct function call |
| 502 | `0x1154e83` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1154e83` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1154e83` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1154e83` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1154e83` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1154e83` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1154e83` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1154e83` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1154e83` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x1154e83` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0x141e370, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x1154e83` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 513 | `0x1154e83` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x1154e88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 515 | `0x1154e8b` | **CBRANCH** | `` | `(ram, 0x1154f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x1154ea5` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x10000387, 4), (unique, 0x...` | Direct function call |
| 517 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1154ea5` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1154ea5` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1154ea5` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x1154ea5` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(const, 0x0, 4), (const, 0x141e784, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x1154ea5` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(const, 0x0, 4), (const, 0x14bebf5, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x1154ea5` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(const, 0x0, 4), (const, 0x14bec13, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x1154ebc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 530 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1154ebc` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1154ebc` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1154ebc` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0x141c72c, 4)` | Pointer subtraction or struct field offset access |
| 539 | `0x1154ebc` | **PTRSUB** | `(unique, 0x1000038b, 4)` | `(const, 0x0, 4), (const, 0x141e784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x1154ec1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 541 | `0x1154ec4` | **CBRANCH** | `` | `(ram, 0x1154f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x1154ecf` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x1154ed5` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x1154ef1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c72c, 4), (unique, 0x1000...` | Direct function call |
| 545 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1154ef1` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1154ef1` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1154ef1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1154ef1` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0x141e370, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x1154ef1` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0x1154ef1` | **PTRSUB** | `(unique, 0x10000393, 4)` | `(const, 0x0, 4), (const, 0x14be902, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x1154efd` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c72c, 4), (register, 0x0, 4)` | Direct function call |
| 558 | `0x1154efd` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1154efd` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1154efd` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1154efd` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1154efd` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1154efd` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1154efd` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1154efd` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1154efd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x1154f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x1154f06` | **CBRANCH** | `` | `(ram, 0x1154f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x1154f08` | **PTRSUB** | `(unique, 0x1000044f, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 570 | `0x1154f08` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x1154f0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 572 | `0x1154f0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 573 | `0x1154f0d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x1154f0d` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x1154f10` | **CBRANCH** | `` | `(ram, 0x1154f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x1154f14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 584 | `0x1154f14` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1154f14` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1154f14` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1154f14` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1154f14` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1154f14` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1154f14` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1154f14` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x1154f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x41544153, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x1154f1e` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x1154f20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44494152, 4)` | Integer equality comparison (==) |
| | | | | | |
| 595 | `0x1154f25` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x1154f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20454449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x1154f2c` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x1154f2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x45444920, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x1154f33` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x1154f35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4544492f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x1154f3a` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x1154f3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4544495c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x1154f41` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x1154f43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20415441, 4)` | Integer equality comparison (==) |
| | | | | | |
| 605 | `0x1154f48` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x1154f4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x41544120, 4)` | Integer equality comparison (==) |
| | | | | | |
| 607 | `0x1154f4f` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x1154f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4154412f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 609 | `0x1154f56` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x1154f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4154415c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x1154f5d` | **CBRANCH** | `` | `(ram, 0x1154f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x1154f5f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x1154f60` | **BRANCH** | `` | `(ram, 0x1154f0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 614 | `0x1154f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x1154f62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 616 | `0x1154f62` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1154f62` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1154f62` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1154f62` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1154f62` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1154f62` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1154f62` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1154f62` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x1154f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f7, 4), (const, 0x10, 1)` | Store value to memory address |
| 625 | `0x1154f66` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1154f66` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1154f66` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1154f66` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1154f66` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1154f66` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1154f66` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1154f66` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1154f66` | **PTRADD** | `(unique, 0x100003f7, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 634 | `0x1154f66` | **PTRADD** | `(unique, 0x100003fb, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x1154f66` | **PTRADD** | `(unique, 0x100003ff, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x1154f66` | **PTRADD** | `(unique, 0x10000403, 4)` | `(register, 0x18, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x1154f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fb, 4), (const, 0x0, 1)` | Store value to memory address |
| 638 | `0x1154f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4), (const, 0x0, 1)` | Store value to memory address |
| 639 | `0x1154f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000403, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 640 | `0x1154f6d` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x14, 4), (const, 0xfffffae4, 4)` | Integer addition |
| 641 | `0x1154f6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 642 | `0x1154f6d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 643 | `0x1154f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 644 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4), (ram, 0x141c72c...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4), (ram, 0x141c73a...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4), (ram, 0x141c746...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4), (ram, 0x141c752...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4), (ram, 0x141e36c...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4), (ram, 0x141e380...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x1154f6d` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4), (ram, 0x141e38c...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x1154f6d` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1154f6d` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1), (ram, 0x14be98e...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x1154f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x1154f73` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x14, 4), (const, 0xfffffae4, 4)` | Integer addition |
| 662 | `0x1154f73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 663 | `0x1154f73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x1154f79` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x14, 4), (const, 0xfffffae0, 4)` | Integer addition |
| 665 | `0x1154f79` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 666 | `0x1154f79` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 667 | `0x1154f79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x1154f7f` | **CBRANCH** | `` | `(ram, 0x1154e44, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1154f85` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 677 | `0x1154f8b` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c752, 4)` | Direct function call |
| 678 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1154f8b` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1154f8b` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x1154f90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 687 | `0x1154f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000045f, 4)` | Load value from memory address |
| 688 | `0x1154f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 689 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4), (ram, 0x141c72c...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4), (ram, 0x141c73a...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4), (ram, 0x141c746...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4), (ram, 0x141c752...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4), (ram, 0x141e36c...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4), (ram, 0x141e380...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4), (ram, 0x141e38c...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x1154f90` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1), (ram, 0x14be98e...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x1154f90` | **CAST** | `(unique, 0x1000045f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x1154f94` | **CBRANCH** | `` | `(ram, 0x1154fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x1154f96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 700 | `0x1154f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000463, 4)` | Load value from memory address |
| 701 | `0x1154f96` | **CAST** | `(unique, 0x10000463, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x1154f99` | **BRANCH** | `` | `(ram, 0x1154bfc, 1)` | Unconditional jump to target address |
| | | | | | |
| 703 | `0x1154fda` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(register, 0x14, 4), (const, 0xfffffef4, 4)` | Integer addition |
| 704 | `0x1154fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 705 | `0x1154fda` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x1154fda` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x1154fda` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x1154fda` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x1154fda` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x1154fda` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x1154fda` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1154fda` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x1154fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x1154fe0` | **COPY** | `(ram, 0x141c73a, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x1154fea` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(register, 0x14, 4), (const, 0xfffffef4, 4)` | Integer addition |
| 722 | `0x1154fea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 723 | `0x1154fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 724 | `0x1154fea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x1154ff1` | **CBRANCH** | `` | `(ram, 0x1155018, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x1154ff3` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(register, 0x14, 4), (const, 0xfffffefc, 4)` | Integer addition |
| 727 | `0x1154ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 728 | `0x1154ff3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x1154ffb` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 730 | `0x1154ffb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 731 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1154ffb` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1154ffb` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1154ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x1154ffe` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(register, 0x14, 4), (const, 0xfffffef4, 4)` | Integer addition |
| 741 | `0x1154ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 742 | `0x1154ffe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x115500d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfebe349e, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 744 | `0x1155013` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1800, 4), (unique, 0x1000047b, 4)` | Integer subtraction |
| 745 | `0x1155013` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x1155015` | **COPY** | `(unique, 0x1000040b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x1155016` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 748 | `0x1155016` | **CBRANCH** | `` | `(ram, 0x1155018, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 749 | `0x1155016` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 750 | `0x1155016` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 751 | `0x1155016` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 752 | `0x1155016` | **BRANCH** | `` | `(ram, 0x1155016, 1)` | Unconditional jump to target address |
| 753 | `0x1155016` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x1155016` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040f, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x1155016` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x1155016` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x1155016` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x1155016` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x1155016` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x1155016` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x1155016` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x1155016` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1155016` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x1155016` | **COPY** | `(unique, 0x1000040f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x1155018` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x115501e` | **CALL** | `` | `(ram, 0x1166b06, 8)` | Direct function call |
| 781 | `0x115501e` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x115501e` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x115501e` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x115501e` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x115501e` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x115501e` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x115501e` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x115501e` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x115501e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000041b, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)