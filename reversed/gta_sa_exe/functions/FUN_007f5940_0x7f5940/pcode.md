# P-code Listing: `FUN_007f5940`

> **Function:** `FUN_007f5940` | **Entry:** `0x7f5940` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f5a00` | `0x7f5a00` | — | [method.md](../FUN_007f5a00_0x7f5a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5949` | **INT_AND** | `(unique, 0xad800, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 1 | `0x7f5949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7f594e` | **COPY** | `(ram, 0xc97b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f5954` | **CBRANCH** | `` | `(ram, 0x7f5990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f5956` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f5958` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4)` | Integer addition |
| 6 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (ram, 0xc97b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (ram, 0xc97b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (ram, 0xc97ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (ram, 0xc97ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (ram, 0xc97ba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (ram, 0xc97bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (ram, 0xc97bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (ram, 0xc97bb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (ram, 0xc97bbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (ram, 0xc97bc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (ram, 0xc97bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7f5958` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7f5958` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f5958` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f595e` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x1000003f, 4), (register, 0x18, 4)` | Integer addition |
| 23 | `0x7f595e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f595e` | **INDIRECT** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f595e` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f595e` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f595e` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| 39 | `0x7f595e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7f596a` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (register, 0x18, 4)` | Integer addition |
| 41 | `0x7f596a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x40000, 4)` | Store value to memory address |
| 42 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f596a` | **INDIRECT** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f596a` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f596a` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f596a` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| 57 | `0x7f596a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7f5974` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5a00, 8), (const, 0x40000, 4), (unique, 0x6800, 4)` | Direct function call |
| 59 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f5974` | **INDIRECT** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f5974` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7f597c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7f597e` | **CBRANCH** | `` | `(ram, 0x7f59b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7f5980` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7f5983` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7f5986` | **CBRANCH** | `` | `(ram, 0x7f5958, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f5989` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7f598f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x7f598f` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f598f` | **COPY** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f598f` | **COPY** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4)` | Direct copy/assignment of a value |
| 82 | `0x7f598f` | **COPY** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4)` | Direct copy/assignment of a value |
| 83 | `0x7f598f` | **COPY** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f598f` | **COPY** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4)` | Direct copy/assignment of a value |
| 85 | `0x7f598f` | **COPY** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4)` | Direct copy/assignment of a value |
| 86 | `0x7f598f` | **COPY** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4)` | Direct copy/assignment of a value |
| 87 | `0x7f598f` | **COPY** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7f598f` | **COPY** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4)` | Direct copy/assignment of a value |
| 89 | `0x7f598f` | **COPY** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7f598f` | **COPY** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f598f` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7f599a` | **COPY** | `(ram, 0xc97b98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7f59a0` | **COPY** | `(ram, 0xc97ba8, 4)` | `(const, 0x40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7f59aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5a00, 8), (const, 0x40000, 4), (unique, 0x10000...` | Direct function call |
| 95 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f59aa` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f59aa` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x7f59b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x7f59b4` | **CBRANCH** | `` | `(ram, 0x7f59bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4), (ram, 0xc97b98, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4), (ram, 0xc97b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4), (ram, 0xc97ba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4), (ram, 0xc97ba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4), (ram, 0xc97ba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4), (ram, 0xc97bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4), (ram, 0xc97bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4), (ram, 0xc97bb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4), (ram, 0xc97bbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4), (ram, 0xc97bc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4), (ram, 0xc97bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7f59b6` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x7f59b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7f59ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x7f59ba` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 127 | `0x7f59ba` | **COPY** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4)` | Direct copy/assignment of a value |
| 128 | `0x7f59ba` | **COPY** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4)` | Direct copy/assignment of a value |
| 129 | `0x7f59ba` | **COPY** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4)` | Direct copy/assignment of a value |
| 130 | `0x7f59ba` | **COPY** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4)` | Direct copy/assignment of a value |
| 131 | `0x7f59ba` | **COPY** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4)` | Direct copy/assignment of a value |
| 132 | `0x7f59ba` | **COPY** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4)` | Direct copy/assignment of a value |
| 133 | `0x7f59ba` | **COPY** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4)` | Direct copy/assignment of a value |
| 134 | `0x7f59ba` | **COPY** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4)` | Direct copy/assignment of a value |
| 135 | `0x7f59ba` | **COPY** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4)` | Direct copy/assignment of a value |
| 136 | `0x7f59ba` | **COPY** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4)` | Direct copy/assignment of a value |
| 137 | `0x7f59ba` | **COPY** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4)` | Direct copy/assignment of a value |
| 138 | `0x7f59ba` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7f59c1` | **COPY** | `(ram, 0xc97b9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7f59c6` | **COPY** | `(ram, 0xc97bbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7f59cc` | **COPY** | `(ram, 0xc97bac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7f59d2` | **COPY** | `(ram, 0xc97ba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7f59d7` | **COPY** | `(ram, 0xc97bc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7f59dd` | **COPY** | `(ram, 0xc97bb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7f59e3` | **COPY** | `(ram, 0xc97ba4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7f59e9` | **COPY** | `(ram, 0xc97bc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7f59ef` | **COPY** | `(ram, 0xc97bb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7f59f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7f59fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x7f59fb` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 151 | `0x7f59fb` | **COPY** | `(ram, 0xc97b98, 4)` | `(ram, 0xc97b98, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f59fb` | **COPY** | `(ram, 0xc97b9c, 4)` | `(ram, 0xc97b9c, 4)` | Direct copy/assignment of a value |
| 153 | `0x7f59fb` | **COPY** | `(ram, 0xc97ba0, 4)` | `(ram, 0xc97ba0, 4)` | Direct copy/assignment of a value |
| 154 | `0x7f59fb` | **COPY** | `(ram, 0xc97ba4, 4)` | `(ram, 0xc97ba4, 4)` | Direct copy/assignment of a value |
| 155 | `0x7f59fb` | **COPY** | `(ram, 0xc97ba8, 4)` | `(ram, 0xc97ba8, 4)` | Direct copy/assignment of a value |
| 156 | `0x7f59fb` | **COPY** | `(ram, 0xc97bac, 4)` | `(ram, 0xc97bac, 4)` | Direct copy/assignment of a value |
| 157 | `0x7f59fb` | **COPY** | `(ram, 0xc97bb0, 4)` | `(ram, 0xc97bb0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7f59fb` | **COPY** | `(ram, 0xc97bb4, 4)` | `(ram, 0xc97bb4, 4)` | Direct copy/assignment of a value |
| 159 | `0x7f59fb` | **COPY** | `(ram, 0xc97bbc, 4)` | `(ram, 0xc97bbc, 4)` | Direct copy/assignment of a value |
| 160 | `0x7f59fb` | **COPY** | `(ram, 0xc97bc0, 4)` | `(ram, 0xc97bc0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7f59fb` | **COPY** | `(ram, 0xc97bc4, 4)` | `(ram, 0xc97bc4, 4)` | Direct copy/assignment of a value |
| 162 | `0x7f59fb` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |