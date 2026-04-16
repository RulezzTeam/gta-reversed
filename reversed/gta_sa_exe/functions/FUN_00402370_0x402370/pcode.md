# P-code Listing: `FUN_00402370`

> **Function:** `FUN_00402370` | **Entry:** `0x402370` | **Total ops:** 207

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `GetProcAddress` | `0x81e40c` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_GetProcAddress_0x81e40c/method.md) | No |
| `?` | `(ram, 0xc9e5cf, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e1f3, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40237d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (ram, 0xc9e408, 4), (unique, 0x100001...` | Direct function call |
| 1 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40237d` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40237d` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0xc9e818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x402387` | **COPY** | `(ram, 0xc9e0f5, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4023ab` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e5cf, 4), (unique, 0x10000127, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 14 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4023ab` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4023ab` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xc9e0e1, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4023ab` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0xc9e333, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4023ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4023b0` | **CBRANCH** | `` | `(ram, 0x4023bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4023b2` | **COPY** | `(ram, 0xc9e0f5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4023bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e0f5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4023bc` | **MULTIEQUAL** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (ram, 0xc9e0f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4023c3` | **CBRANCH** | `` | `(ram, 0x402432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4023df` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e5cf, 4), (unique, 0x10000117, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 33 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4023df` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4023df` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xc9e0ca, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4023df` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0xc9e333, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x4023e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4023e4` | **CBRANCH** | `` | `(ram, 0x402432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4023ed` | **CALLIND** | `(unique, 0x10000153, 4)` | `(ram, 0xc9e1f3, 4), (unique, 0x1000011b, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4023ed` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4023ed` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xc9e0ca, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4023ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4023f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4023fb` | **CBRANCH** | `` | `(ram, 0x402432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x402405` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 63 | `0x402405` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x402405` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x402405` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x402405` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x402405` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x402405` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x402405` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x402405` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x402405` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x402405` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x402405` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0xc9e0f9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x40240a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x40240d` | **CBRANCH** | `` | `(ram, 0x402432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x402421` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (ram, 0xc9e0ed, 4), (unique, 0x100001...` | Direct function call |
| 77 | `0x402421` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x402421` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x402421` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x402421` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(unique, 0x1000014b, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x402421` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x402421` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x402421` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x402421` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x402421` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x402421` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x402421` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0xc9e130, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x402421` | **COPY** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x402426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x402429` | **CBRANCH** | `` | `(ram, 0x402432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x40242b` | **COPY** | `(ram, 0xc9e14f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (ram, 0xc9e0ed, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (ram, 0xc9e0f1, 4), (ram, 0xc9e0f1, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (ram, 0xc9e0f5, 4), (ram, 0xc9e0f5, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (ram, 0xc9e14b, 4), (ram, 0xc9e14b, 4...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (ram, 0xc9e14f, 4), (ram, 0xc9e14f, 4...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (ram, 0xc9e153, 4), (ram, 0xc9e153, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (ram, 0xc9e1f3, 4), (ram, 0xc9e1f3, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4), (ram, 0xc9e408, 4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x402432` | **MULTIEQUAL** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (ram, 0xc9e82d, 4), (ram, 0xc9e82d, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x40244c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e5cf, 4), (unique, 0x1000011f, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 103 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40244c` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40244c` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xc9e0d7, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x40244c` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0xc9e333, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x40244e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x402451` | **CBRANCH** | `` | `(ram, 0x40249f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x40245a` | **CALLIND** | `(unique, 0x10000157, 4)` | `(ram, 0xc9e1f3, 4), (unique, 0x10000123, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40245a` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x40245a` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xc9e0d7, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x40245a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x402465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x402468` | **CBRANCH** | `` | `(ram, 0x40249f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x402472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 133 | `0x402472` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x402472` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x402472` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x402472` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x402472` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x402472` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x402472` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x402472` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x402472` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x402472` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x402472` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0xc9e115, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x402477` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x40247a` | **CBRANCH** | `` | `(ram, 0x40249f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x40248e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (ram, 0xc9e0f1, 4), (unique, 0x100001...` | Direct function call |
| 147 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e14b, 4)` | `(unique, 0x1000014f, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x40248e` | **INDIRECT** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40248e` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0xc9e13e, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x40248e` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x402493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x402496` | **CBRANCH** | `` | `(ram, 0x40249f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x402498` | **COPY** | `(ram, 0xc9e14f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x40249f` | **COPY** | `(ram, 0xc9e153, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4), (ram, 0xc9e0ed, 4), (ram, 0xc9e0ed, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4), (register, 0x0, 4), (ram, 0xc9e0f1, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4), (ram, 0xc9e0f5, 4), (ram, 0xc9e0f5, 4...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4), (ram, 0xc9e14b, 4), (ram, 0xc9e14b, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4), (ram, 0xc9e14f, 4), (ram, 0xc9e14f, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4), (ram, 0xc9e1f3, 4), (ram, 0xc9e1f3, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4), (ram, 0xc9e408, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x40249f` | **MULTIEQUAL** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4), (ram, 0xc9e82d, 4), (ram, 0xc9e82d, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x4024a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 173 | `0x4024a9` | **COPY** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4)` | Direct copy/assignment of a value |
| 174 | `0x4024a9` | **COPY** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4)` | Direct copy/assignment of a value |
| 175 | `0x4024a9` | **COPY** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4)` | Direct copy/assignment of a value |
| 176 | `0x4024a9` | **COPY** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4)` | Direct copy/assignment of a value |
| 177 | `0x4024a9` | **COPY** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4)` | Direct copy/assignment of a value |
| 178 | `0x4024a9` | **COPY** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4)` | Direct copy/assignment of a value |
| 179 | `0x4024a9` | **COPY** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4)` | Direct copy/assignment of a value |
| 180 | `0x4024a9` | **COPY** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4)` | Direct copy/assignment of a value |
| 181 | `0x4024a9` | **COPY** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4)` | Direct copy/assignment of a value |
| 182 | `0x4024a9` | **COPY** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4024aa` | **COPY** | `(ram, 0xc9e153, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x4024b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x4024b4` | **COPY** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4)` | Direct copy/assignment of a value |
| 186 | `0x4024b4` | **COPY** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4)` | Direct copy/assignment of a value |
| 187 | `0x4024b4` | **COPY** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4)` | Direct copy/assignment of a value |
| 188 | `0x4024b4` | **COPY** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4)` | Direct copy/assignment of a value |
| 189 | `0x4024b4` | **COPY** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4)` | Direct copy/assignment of a value |
| 190 | `0x4024b4` | **COPY** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4)` | Direct copy/assignment of a value |
| 191 | `0x4024b4` | **COPY** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4)` | Direct copy/assignment of a value |
| 192 | `0x4024b4` | **COPY** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4)` | Direct copy/assignment of a value |
| 193 | `0x4024b4` | **COPY** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4)` | Direct copy/assignment of a value |
| 194 | `0x4024b4` | **COPY** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4024b5` | **COPY** | `(ram, 0xc9e153, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x4024bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x4024bf` | **COPY** | `(ram, 0xc9e0ed, 4)` | `(ram, 0xc9e0ed, 4)` | Direct copy/assignment of a value |
| 198 | `0x4024bf` | **COPY** | `(ram, 0xc9e0f1, 4)` | `(ram, 0xc9e0f1, 4)` | Direct copy/assignment of a value |
| 199 | `0x4024bf` | **COPY** | `(ram, 0xc9e0f5, 4)` | `(ram, 0xc9e0f5, 4)` | Direct copy/assignment of a value |
| 200 | `0x4024bf` | **COPY** | `(ram, 0xc9e14b, 4)` | `(ram, 0xc9e14b, 4)` | Direct copy/assignment of a value |
| 201 | `0x4024bf` | **COPY** | `(ram, 0xc9e14f, 4)` | `(ram, 0xc9e14f, 4)` | Direct copy/assignment of a value |
| 202 | `0x4024bf` | **COPY** | `(ram, 0xc9e153, 4)` | `(ram, 0xc9e153, 4)` | Direct copy/assignment of a value |
| 203 | `0x4024bf` | **COPY** | `(ram, 0xc9e1f3, 4)` | `(ram, 0xc9e1f3, 4)` | Direct copy/assignment of a value |
| 204 | `0x4024bf` | **COPY** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4)` | Direct copy/assignment of a value |
| 205 | `0x4024bf` | **COPY** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4)` | Direct copy/assignment of a value |
| 206 | `0x4024bf` | **COPY** | `(ram, 0xc9e82d, 4)` | `(ram, 0xc9e82d, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |