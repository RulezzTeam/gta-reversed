# P-code Listing: `FUN_01159380`

> **Function:** `FUN_01159380` | **Entry:** `0x1159380` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1159389` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x1159389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1159389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115938f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1159394` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1422f20, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1159394` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1159399` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1159399` | **CBRANCH** | `` | `(ram, 0x115939b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x1159399` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x1159399` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x1159399` | **BRANCH** | `` | `(ram, 0x1159399, 1)` | Unconditional jump to target address |
| 11 | `0x1159399` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1159399` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1159399` | **INDIRECT** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1159399` | **MULTIEQUAL** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (ram, 0x1422f22, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1159399` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1159399` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1159399` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1159399` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x115939f` | **COPY** | `(ram, 0x1422f23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x11593a4` | **COPY** | `(ram, 0x1422f25, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11593ad` | **COPY** | `(ram, 0x1422f26, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x11593b3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x11593b6` | **COPY** | `(ram, 0x1422f28, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x11593c0` | **COPY** | `(ram, 0x1422f2c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11593c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x11593c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x11593c9` | **COPY** | `(ram, 0x1422f20, 2)` | `(const, 0x2c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11593d2` | **COPY** | `(ram, 0x1422f24, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x11593d9` | **COPY** | `(ram, 0x1422f27, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x11593e0` | **COPY** | `(ram, 0x1422f30, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x11593ea` | **COPY** | `(ram, 0x1422f34, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x11593f0` | **COPY** | `(ram, 0x1422f38, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x11593fa` | **CBRANCH** | `` | `(ram, 0x1159423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1159410` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 35 | `0x1159410` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x1159410` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2), (ram, 0x1422f20, 2)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (ram, 0x1422f22, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1), (ram, 0x1422f23, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1), (ram, 0x1422f24, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1), (ram, 0x1422f25, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1), (ram, 0x1422f26, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (ram, 0x1422f27, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1), (ram, 0x1422f28, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4), (ram, 0x1422f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4), (ram, 0x1422f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4), (ram, 0x1422f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4), (ram, 0x1422f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1159410` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1159410` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1159417` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1159417` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 53 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1159417` | **INDIRECT** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1159417` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1159417` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x1422f3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x115941d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x1159420` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000071, 4)` | Signed integer less-than (<) |
| 69 | `0x1159420` | **CBRANCH** | `` | `(ram, 0x1159410, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 70 | `0x1159420` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2), (ram, 0x1422f20, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (ram, 0x1422f22, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1), (ram, 0x1422f23, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1), (ram, 0x1422f24, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1), (ram, 0x1422f25, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1), (ram, 0x1422f26, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (ram, 0x1422f27, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1), (ram, 0x1422f28, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4), (ram, 0x1422f2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4), (ram, 0x1422f30, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4), (ram, 0x1422f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4), (ram, 0x1422f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1159423` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1159425` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x115943e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (unique, 0x17200, 4), (const, 0x4d01...` | Indirect (virtual/computed) function call |
| 86 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115943e` | **INDIRECT** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115943e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115943e` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115943e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x115943e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x115943e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x115943e` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x1422f20, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x115943e` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x1422f20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x1159444` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x1159448` | **CBRANCH** | `` | `(ram, 0x115944e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x115944a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x115944d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 109 | `0x115944d` | **COPY** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2)` | Direct copy/assignment of a value |
| 110 | `0x115944d` | **COPY** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1)` | Direct copy/assignment of a value |
| 111 | `0x115944d` | **COPY** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1)` | Direct copy/assignment of a value |
| 112 | `0x115944d` | **COPY** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1)` | Direct copy/assignment of a value |
| 113 | `0x115944d` | **COPY** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1)` | Direct copy/assignment of a value |
| 114 | `0x115944d` | **COPY** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1)` | Direct copy/assignment of a value |
| 115 | `0x115944d` | **COPY** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1)` | Direct copy/assignment of a value |
| 116 | `0x115944d` | **COPY** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1)` | Direct copy/assignment of a value |
| 117 | `0x115944d` | **COPY** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4)` | Direct copy/assignment of a value |
| 118 | `0x115944d` | **COPY** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4)` | Direct copy/assignment of a value |
| 119 | `0x115944d` | **COPY** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4)` | Direct copy/assignment of a value |
| 120 | `0x115944d` | **COPY** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4)` | Direct copy/assignment of a value |
| 121 | `0x115944d` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x115944e` | **COPY** | `(register, 0x0, 1)` | `(ram, 0x1422f22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1159456` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 124 | `0x1159456` | **COPY** | `(ram, 0x1422f20, 2)` | `(ram, 0x1422f20, 2)` | Direct copy/assignment of a value |
| 125 | `0x1159456` | **COPY** | `(ram, 0x1422f22, 1)` | `(ram, 0x1422f22, 1)` | Direct copy/assignment of a value |
| 126 | `0x1159456` | **COPY** | `(ram, 0x1422f23, 1)` | `(ram, 0x1422f23, 1)` | Direct copy/assignment of a value |
| 127 | `0x1159456` | **COPY** | `(ram, 0x1422f24, 1)` | `(ram, 0x1422f24, 1)` | Direct copy/assignment of a value |
| 128 | `0x1159456` | **COPY** | `(ram, 0x1422f25, 1)` | `(ram, 0x1422f25, 1)` | Direct copy/assignment of a value |
| 129 | `0x1159456` | **COPY** | `(ram, 0x1422f26, 1)` | `(ram, 0x1422f26, 1)` | Direct copy/assignment of a value |
| 130 | `0x1159456` | **COPY** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1)` | Direct copy/assignment of a value |
| 131 | `0x1159456` | **COPY** | `(ram, 0x1422f28, 1)` | `(ram, 0x1422f28, 1)` | Direct copy/assignment of a value |
| 132 | `0x1159456` | **COPY** | `(ram, 0x1422f2c, 4)` | `(ram, 0x1422f2c, 4)` | Direct copy/assignment of a value |
| 133 | `0x1159456` | **COPY** | `(ram, 0x1422f30, 4)` | `(ram, 0x1422f30, 4)` | Direct copy/assignment of a value |
| 134 | `0x1159456` | **COPY** | `(ram, 0x1422f34, 4)` | `(ram, 0x1422f34, 4)` | Direct copy/assignment of a value |
| 135 | `0x1159456` | **COPY** | `(ram, 0x1422f38, 4)` | `(ram, 0x1422f38, 4)` | Direct copy/assignment of a value |
| 136 | `0x1159456` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |