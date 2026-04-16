# P-code Listing: `FUN_014c17e9`

> **Function:** `FUN_014c17e9` | **Entry:** `0x14c17e9` | **Total ops:** 269

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006080, 4)` | — | — | Yes |
| `?` | `(ram, 0x1000607c, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000015a, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006078, 4)` | — | — | Yes |
| `_malloc` | `0x14c2052` | — | [method.md](../malloc_0x14c2052/method.md) | No |
| `?` | `(unique, 0x10000156, 4)` | — | — | Yes |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |
| `?` | `(ram, 0x10006074, 4)` | — | — | Yes |
| `FUN_014c26ec` | `0x14c26ec` | — | [method.md](../FUN_014c26ec_0x14c26ec/method.md) | No |
| `?` | `(ram, 0x10006070, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined * | undefined | — |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c17e9` | **COPY** | `(unique, 0x1000015a, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c17fa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c17fc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c17fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c1800` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009bc4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c1802` | **CBRANCH** | `` | `(ram, 0x14c1837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c1804` | **CALLIND** | `(unique, 0x10000186, 4)` | `(ram, 0x10006080, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x14c1804` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c1804` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c1804` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c1804` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c1804` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c1804` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14c1804` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14c1808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x14c180a` | **CBRANCH** | `` | `(ram, 0x14c1818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14c180c` | **COPY** | `(ram, 0x10009bc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c1816` | **BRANCH** | `` | `(ram, 0x14c1840, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x14c1818` | **CALLIND** | `(unique, 0x10000196, 4)` | `(ram, 0x1000607c, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x14c1818` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c1818` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c1818` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1818` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1818` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c1818` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c1818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14c1820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14c1822` | **CBRANCH** | `` | `(ram, 0x14c1912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c1828` | **COPY** | `(ram, 0x10009bc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14c1832` | **BRANCH** | `` | `(ram, 0x14c18c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x14c1837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009bc4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x14c183a` | **CBRANCH** | `` | `(ram, 0x14c18c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14c1840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x14c1840` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c1840` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c1842` | **CBRANCH** | `` | `(ram, 0x14c1850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14c1844` | **CALLIND** | `(unique, 0x1000018a, 4)` | `(unique, 0x1000015a, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x14c1844` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c1844` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c1844` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1844` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c1844` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c1844` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c1844` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14c1848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14c184a` | **CBRANCH** | `` | `(ram, 0x14c1912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14c1850` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 52 | `0x14c1850` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c1850` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14c1850` | **COPY** | `(unique, 0x10000156, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14c1855` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14c1857` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c1857` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x14c1858` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x14c1859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x14c1859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x14c185c` | **CBRANCH** | `` | `(ram, 0x14c1857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x14c185c` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14c185f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x14c1860` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 70 | `0x14c1860` | **INT_NOTEQUAL** | `(unique, 0x1000013e, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x14c1863` | **CBRANCH** | `` | `(ram, 0x14c1857, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 72 | `0x14c1863` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c1863` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c1863` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| 75 | `0x14c1863` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x14c1865` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000192, 4)` | Integer subtraction |
| 77 | `0x14c1865` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| 78 | `0x14c1865` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x14c186d` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 80 | `0x14c1871` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x14c1872` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14c187c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006078, 4), (const, 0x0, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 83 | `0x14c187c` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c187c` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c187c` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c187c` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c187c` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c187c` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c187c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x14c1880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x14c1882` | **CBRANCH** | `` | `(ram, 0x14c18b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x14c1885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (register, 0x0, 4)` | Direct function call |
| 93 | `0x14c1885` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c1885` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c1885` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c1885` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c1885` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c1885` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c1885` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x14c188a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x14c1891` | **CBRANCH** | `` | `(ram, 0x14c18b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x14c189e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000156, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 103 | `0x14c189e` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c189e` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c189e` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c189e` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c189e` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c189e` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c189e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000176, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c189e` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x14c18a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x14c18a2` | **CBRANCH** | `` | `(ram, 0x14c18b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14c18a8` | **CALL** | `` | `(ram, 0x14c1f69, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 114 | `0x14c18a8` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c18a8` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c18a8` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c18a8` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c18a8` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c18a8` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x14c18ae` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x14c18b6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x14c18b6` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x14c18b7` | **CALLIND** | `` | `(ram, 0x10006074, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 129 | `0x14c18b7` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c18b7` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c18b7` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c18b7` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14c18b7` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14c18b7` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x14c18c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009bc4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x14c18c4` | **CBRANCH** | `` | `(ram, 0x14c1912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x14c18c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x14c18c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14c18c6` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x14c18c8` | **CBRANCH** | `` | `(ram, 0x14c18d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x14c18ca` | **CALLIND** | `(unique, 0x1000019a, 4)` | `(ram, 0x1000607c, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x14c18ca` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c18ca` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c18ca` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c18ca` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c18ca` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c18ca` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c18ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x14c18d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x14c18d4` | **CBRANCH** | `` | `(ram, 0x14c1912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x14c18d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 157 | `0x14c18d6` | **INT_NOTEQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x14c18d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x14c18d6` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x14c18da` | **CBRANCH** | `` | `(ram, 0x14c18e6, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 166 | `0x14c18da` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(unique, 0x1000017a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14c18da` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14c18da` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 169 | `0x14c18da` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x14c18dc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x14c18dc` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14c18dc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x14c18dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 174 | `0x14c18dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x14c18df` | **CBRANCH** | `` | `(ram, 0x14c18dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 176 | `0x14c18df` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x14c18e1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x14c18e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x14c18e8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000014c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 180 | `0x14c18e8` | **INT_SUB** | `(unique, 0x1000014c, 4)` | `(const, 0x1, 4), (unique, 0x1000019e, 4)` | Integer subtraction |
| 181 | `0x14c18e8` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x14c18ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (unique, 0x100001a2, 4)` | Direct function call |
| 183 | `0x14c18ec` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14c18ec` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14c18ec` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14c18ec` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14c18ec` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c18ec` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c18ec` | **CAST** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x14c18f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x14c18f6` | **CBRANCH** | `` | `(ram, 0x14c18fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x14c18f8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x14c18fa` | **BRANCH** | `` | `(ram, 0x14c1907, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x14c18ff` | **CALL** | `` | `(ram, 0x14c26ec, 8), (register, 0x0, 4), (register, 0x1c,...` | Direct function call |
| 195 | `0x14c18ff` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14c18ff` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14c18ff` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14c18ff` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14c18ff` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14c18ff` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x14c1907` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (ram, 0x10006070, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (ram, 0x10006074, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (ram, 0x1000607c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (ram, 0x10006080, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14c1907` | **MULTIEQUAL** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (ram, 0x10009bc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x14c1908` | **CALLIND** | `` | `(ram, 0x10006070, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 209 | `0x14c1908` | **INDIRECT** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c1908` | **INDIRECT** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14c1908` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14c1908` | **INDIRECT** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14c1908` | **INDIRECT** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14c1908` | **INDIRECT** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x14c1914` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 217 | `0x14c1914` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 218 | `0x14c1914` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 219 | `0x14c1914` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 220 | `0x14c1914` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 221 | `0x14c1914` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 222 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 223 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 224 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x14c1914` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 228 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 229 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 230 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 231 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 232 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 233 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 234 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 235 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 236 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 237 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 238 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 239 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 240 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 241 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 242 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 243 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 244 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 245 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 246 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 247 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 249 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 250 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 251 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 252 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 253 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 254 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 256 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 257 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 258 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 259 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 260 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 261 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x14c191a` | **COPY** | `(ram, 0x10006070, 4)` | `(ram, 0x10006070, 4)` | Direct copy/assignment of a value |
| 263 | `0x14c191a` | **COPY** | `(ram, 0x10006074, 4)` | `(ram, 0x10006074, 4)` | Direct copy/assignment of a value |
| 264 | `0x14c191a` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 265 | `0x14c191a` | **COPY** | `(ram, 0x1000607c, 4)` | `(ram, 0x1000607c, 4)` | Direct copy/assignment of a value |
| 266 | `0x14c191a` | **COPY** | `(ram, 0x10006080, 4)` | `(ram, 0x10006080, 4)` | Direct copy/assignment of a value |
| 267 | `0x14c191a` | **COPY** | `(ram, 0x10009bc4, 4)` | `(ram, 0x10009bc4, 4)` | Direct copy/assignment of a value |
| 268 | `0x14c191a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |