# P-code Listing: `FUN_0082dbc8`

> **Function:** `FUN_0082dbc8` | **Entry:** `0x82dbc8` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858220` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `?` | `0x858150` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `?` | `0x85821c` | — | — | No |
| `?` | `0x858250` | — | — | No |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `?` | `0x858198` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| WCHAR * | WCHAR | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef WCHAR wchar_t | typedef WCHAR wchar_t | — |
| char | char | — |
| typedef LPWCH WCHAR * | typedef LPWCH WCHAR | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef LPCH CHAR * | typedef LPCH CHAR | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82dbd9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82dbdb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82dbdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aee0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x82dbe2` | **CBRANCH** | `` | `(ram, 0x82dc11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82dbe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858220, 8)` | Direct function call |
| 5 | `0x82dbe4` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x82dbe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x82dbea` | **CBRANCH** | `` | `(ram, 0x82dbf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82dbec` | **COPY** | `(ram, 0xc9aee0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x82dbf6` | **BRANCH** | `` | `(ram, 0x82dc16, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x82dbf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 11 | `0x82dbf8` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x82dbfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x82dc01` | **CBRANCH** | `` | `(ram, 0x82dc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82dc05` | **COPY** | `(ram, 0xc9aee0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82dc0a` | **BRANCH** | `` | `(ram, 0x82dc11, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x82dc11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aee0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 17 | `0x82dc11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x82dc11` | **MULTIEQUAL** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x82dc14` | **CBRANCH** | `` | `(ram, 0x82dc93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82dc16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x82dc16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x82dc16` | **MULTIEQUAL** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x82dc18` | **CBRANCH** | `` | `(ram, 0x82dc22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82dc1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858220, 8)` | Direct function call |
| 25 | `0x82dc1a` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x82dc1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x82dc20` | **CBRANCH** | `` | `(ram, 0x82dc9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82dc22` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x82dc22` | **INT_NOTEQUAL** | `(unique, 0x100001e2, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x82dc22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x82dc22` | **MULTIEQUAL** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x82dc27` | **CBRANCH** | `` | `(ram, 0x82dc37, 1), (unique, 0x100001e2, 1)` | Conditional branch based on boolean condition |
| 33 | `0x82dc27` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000226, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x82dc27` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x82dc27` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x100001e3, 4)` | Direct copy/assignment of a value |
| 36 | `0x82dc27` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x82dc29` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x82dc29` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x82dc29` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x82dc2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x82dc2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x82dc2e` | **CBRANCH** | `` | `(ram, 0x82dc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x82dc2e` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x82dc30` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x82dc32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x82dc40` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4)` | Integer subtraction |
| 47 | `0x82dc40` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| 48 | `0x82dc40` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x82dc43` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 50 | `0x82dc45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x82dc4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 52 | `0x82dc4e` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x82dc52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x82dc54` | **CBRANCH** | `` | `(ram, 0x82dc88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x82dc54` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x82dc57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 57 | `0x82dc57` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x82dc5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x82dc63` | **CBRANCH** | `` | `(ram, 0x82dc88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x82dc70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 61 | `0x82dc70` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x82dc72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x82dc74` | **CBRANCH** | `` | `(ram, 0x82dc84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x82dc74` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x82dc7a` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 66 | `0x82dc7a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 67 | `0x82dc7a` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x82dc7a` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x82dc88` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000216, 4), (unique, 0x10000216, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x82dc88` | **MULTIEQUAL** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x82dc89` | **CALL** | `` | `(ram, 0x85821c, 8), (register, 0x18, 4)` | Direct function call |
| 72 | `0x82dc89` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x82dc93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aee0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x82dc95` | **CBRANCH** | `` | `(ram, 0x82dc9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x82dc97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aee0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x82dc99` | **CBRANCH** | `` | `(ram, 0x82dc9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x82dc9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858250, 8)` | Direct function call |
| 78 | `0x82dc9f` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x82dca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x82dca9` | **CBRANCH** | `` | `(ram, 0x82dc9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x82dcab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x82dcab` | **INT_NOTEQUAL** | `(unique, 0x100001dd, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x82dcad` | **CBRANCH** | `` | `(ram, 0x82dcb9, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 84 | `0x82dcad` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(unique, 0x10000222, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x82dcad` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x82dcad` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001de, 4)` | Direct copy/assignment of a value |
| 87 | `0x82dcad` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x82dcaf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x82dcaf` | **MULTIEQUAL** | `(unique, 0x10000206, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x82dcaf` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000206, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x82dcb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x82dcb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x82dcb2` | **CBRANCH** | `` | `(ram, 0x82dcaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x82dcb2` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x82dcb4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x82dcb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x82dcbb` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x82dcbb` | **INT_SUB** | `(unique, 0x100001f1, 4)` | `(const, 0x1, 4), (unique, 0x1000022a, 4)` | Integer subtraction |
| 99 | `0x82dcbb` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x82dcbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x1000022e, 4)` | Direct function call |
| 101 | `0x82dcbf` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x82dcbf` | **CAST** | `(unique, 0x1000022e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x82dcc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x82dcc9` | **CBRANCH** | `` | `(ram, 0x82dccf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x82dccb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x82dccd` | **BRANCH** | `` | `(ram, 0x82dcda, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x82dcd2` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 108 | `0x82dcd2` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x82dcd2` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x82dcda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x82dcda` | **MULTIEQUAL** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (ram, 0xc9aee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x82dcdb` | **CALL** | `` | `(ram, 0x858198, 8), (register, 0x0, 4)` | Direct function call |
| 113 | `0x82dcdb` | **INDIRECT** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x82dce3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x82dce3` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 116 | `0x82dce3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 117 | `0x82dce3` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 118 | `0x82dce3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x82dce3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x82dce9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x82dce9` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 122 | `0x82dce9` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 123 | `0x82dce9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x82dce9` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 125 | `0x82dce9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x82dce9` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 127 | `0x82dce9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x82dce9` | **COPY** | `(ram, 0xc9aee0, 4)` | `(ram, 0xc9aee0, 4)` | Direct copy/assignment of a value |
| 129 | `0x82dce9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |