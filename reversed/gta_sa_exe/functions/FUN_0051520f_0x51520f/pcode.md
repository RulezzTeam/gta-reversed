_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051520f`

> **Function:** `FUN_0051520f` | **Entry:** `0x51520f` | **Total ops:** 2169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0050e490` | `0x50e490` | — | [method.md](../FUN_0050e490_0x50e490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51520f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 1 | `0x51520f` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2 | `0x51520f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3 | `0x51520f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x515217` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 5 | `0x51521a` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(register, 0x18, 4), (const, 0x3b, 4)` | Integer addition |
| 6 | `0x51521a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x51521a` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x51521a` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x51521a` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x51521a` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x51521a` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x51521a` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x51521a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x51521a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x51521a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x51521e` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 17 | `0x51521e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x51521e` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x51521e` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x51521e` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51521e` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51521e` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51521e` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x51521e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51521e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51521e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x515222` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x18, 4), (const, 0xc10, 4)` | Integer addition |
| 28 | `0x515222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e80000...` | Store value to memory address |
| 29 | `0x515222` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x515222` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x515222` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x515222` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x515222` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x515222` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x515222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x515222` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x515222` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x51522c` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(register, 0x18, 4), (const, 0xc14, 4)` | Integer addition |
| 39 | `0x51522c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f40000...` | Store value to memory address |
| 40 | `0x51522c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51522c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51522c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51522c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51522c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51522c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51522c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51522c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51522c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x515236` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 50 | `0x515236` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x515236` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x51523d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x515246` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x515248` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x51524c` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x51524e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x515252` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x515254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x515258` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x51525a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x51525e` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x515260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x515264` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x515266` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x51526a` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x51526c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x515270` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x515272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x515276` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x515278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x51527c` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x51527e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x515282` | **CBRANCH** | `` | `(ram, 0x51528a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x515284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x515288` | **CBRANCH** | `` | `(ram, 0x5152cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x51528a` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 77 | `0x51528a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x51528a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x515290` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 80 | `0x515290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x515290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x515293` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 83 | `0x515296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x515299` | **CBRANCH** | `` | `(ram, 0x5152cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x51529b` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x6c00, 4), (const, 0x308, 4)` | Integer addition |
| 86 | `0x51529b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x51529b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5152a1` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x6c00, 4), (const, 0x304, 4)` | Integer addition |
| 89 | `0x5152a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x5152a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5152a9` | **CALL** | `(unique, 0x1000035e, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 92 | `0x5152a9` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5152a9` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5152a9` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5152a9` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5152a9` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5152a9` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5152a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5152a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5152a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5152ae` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 102 | `0x5152ae` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x5152b4` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 104 | `0x5152b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x5152b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5152bd` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 107 | `0x5152bd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 108 | `0x5152bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 109 | `0x5152bd` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5152bd` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5152bd` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5152bd` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5152bd` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5152bd` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5152bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5152bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5152bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5152c3` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 119 | `0x5152c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x5152c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5152c9` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 122 | `0x5152c9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 123 | `0x5152c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 124 | `0x5152c9` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5152c9` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5152c9` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5152c9` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5152c9` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5152c9` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5152c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5152c9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5152c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5152cf` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 134 | `0x5152cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x5152cf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5152cf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5152cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5152d3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x5152d9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2c8, 4)` | Integer addition |
| 147 | `0x5152d9` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 148 | `0x5152d9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5152e0` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 150 | `0x5152e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5152e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x5152e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x5152e8` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5152e8` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5152e8` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5152e8` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5152e8` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5152e8` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5152e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5152e8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5152ea` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 162 | `0x5152ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5152ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5152ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 165 | `0x5152ed` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5152ed` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5152ed` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5152ed` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5152ed` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5152ed` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5152ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5152ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5152ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x5152f0` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 175 | `0x5152f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5152f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5152f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x5152f3` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5152f3` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5152f3` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5152f3` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5152f3` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5152f3` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5152f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5152f3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5152f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5152f6` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 188 | `0x5152f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5152f6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x5152f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5152fa` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x515300` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 193 | `0x515300` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 194 | `0x515300` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x515307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x51530b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x51530d` | **CBRANCH** | `` | `(ram, 0x515315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x515310` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 199 | `0x515310` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x515310` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x515310` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x515310` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x515310` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x515310` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x515310` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x515310` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x515315` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 208 | `0x515315` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x515315` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x515315` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x515315` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x515315` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x515315` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x515315` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x515315` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x515315` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x515315` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x515315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x515319` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 220 | `0x515319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x515319` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x51531f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 223 | `0x515325` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 224 | `0x515325` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 225 | `0x515325` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x515325` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x515325` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x515325` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x515325` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x515325` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x515325` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x515325` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x515325` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x515325` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x51532c` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 236 | `0x51532c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x51532c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x51532c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x515330` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x515337` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 241 | `0x515337` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 242 | `0x515342` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 243 | `0x515342` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x515342` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x515342` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x515342` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x515342` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x515342` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x515342` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x515342` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x515347` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 252 | `0x515347` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x515347` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x515347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x51534b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 256 | `0x515351` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2d4, 4)` | Integer addition |
| 257 | `0x515351` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 258 | `0x515351` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x515358` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 260 | `0x515358` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x51535e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x515360` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 263 | `0x515360` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x515360` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x515360` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x515360` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x515360` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x515360` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x515360` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x515360` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x515362` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 272 | `0x515362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x515362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x515365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 275 | `0x515365` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x515365` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x515365` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x515365` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x515365` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x515365` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x515365` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x515365` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x515365` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x515368` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 285 | `0x515368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x515368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x51536b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 288 | `0x51536b` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x51536b` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51536b` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x51536b` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51536b` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51536b` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51536b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51536b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51536b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x51536e` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 298 | `0x51536e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x51536e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x51536e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x515372` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x51537d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2e0, 4)` | Integer addition |
| 303 | `0x51537d` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 304 | `0x51537d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x515384` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x18, 4), (const, 0x878, 4)` | Integer addition |
| 306 | `0x515384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x51538a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x51538c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 309 | `0x51538c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51538c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51538c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51538c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51538c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51538c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51538c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51538c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x51538e` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x18, 4), (const, 0x87c, 4)` | Integer addition |
| 318 | `0x51538e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x51538e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x515391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 321 | `0x515391` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x515391` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x515391` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x515391` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x515391` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x515391` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x515391` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x515391` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x515391` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x515394` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x18, 4), (const, 0x880, 4)` | Integer addition |
| 331 | `0x515394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x515394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x515397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 334 | `0x515397` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x515397` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x515397` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x515397` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x515397` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x515397` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x515397` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x515397` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x515397` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x51539a` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 344 | `0x51539a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x51539a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x51539a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x51539e` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 348 | `0x51539e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x51539e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x5153a1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 351 | `0x5153b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x176, 4)` | Integer addition |
| 352 | `0x5153b0` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 353 | `0x5153b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 354 | `0x5153b0` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5153b0` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5153b0` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5153b0` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5153b0` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5153b0` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5153b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5153b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5153b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x5153c4` | **BRANCHIND** | `` | `(stack, 0x10, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 364 | `0x5153ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 365 | `0x5153ce` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5153ce` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5153ce` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5153ce` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5153ce` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5153ce` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5153ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5153ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x5153d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x5153d8` | **CBRANCH** | `` | `(ram, 0x5153fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x5153dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 376 | `0x5153dd` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5153dd` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5153dd` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5153dd` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5153dd` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5153dd` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5153dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5153dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x5153e2` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 385 | `0x5153e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x5153e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5153e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 388 | `0x5153e8` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5153e8` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5153e8` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5153e8` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5153e8` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5153e8` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5153e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5153e8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x5153ed` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 397 | `0x5153ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x5153ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5153f0` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x5153f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x5153f0` | **FLOAT2FLOAT** | `(register, 0x1110, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 402 | `0x5153f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x5153f6` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 404 | `0x5153f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x5153f6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 406 | `0x5153f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x5153f9` | **BRANCH** | `` | `(ram, 0x515417, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x5153fb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 409 | `0x515408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x515408` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x515408` | **INT_MULT** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 412 | `0x515408` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4), (unique, 0x10000304, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x51540e` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 414 | `0x51540e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x51540e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x515411` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 417 | `0x515411` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x515411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x515414` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 420 | `0x515414` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x515414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x515417` | **CALLOTHER** | `(unique, 0x10000432, 10)` | `(const, 0x66, 4), (register, 0x1110, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 423 | `0x515417` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x515417` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x515417` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x515417` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x515417` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x515417` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x515417` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x515417` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x515417` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x515417` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x515417` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000432, 10)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x515419` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 435 | `0x515419` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x515419` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x515419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x51541d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 439 | `0x515423` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x230, 4)` | Integer addition |
| 440 | `0x515423` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 441 | `0x515423` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 442 | `0x515423` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 443 | `0x515423` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x515423` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x515423` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x515423` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x515423` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x515423` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x515423` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x515423` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x515423` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x51542a` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 453 | `0x51542a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x51542a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 455 | `0x51542a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x51542e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 457 | `0x515434` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x220, 4)` | Integer addition |
| 458 | `0x515434` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 459 | `0x515434` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x515434` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x515434` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x515434` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x515434` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x515434` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x515434` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x515434` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x515434` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x515434` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x51543b` | **BRANCH** | `` | `(ram, 0x515603, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x515440` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 471 | `0x515440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x515440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x515443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x515445` | **CBRANCH** | `` | `(ram, 0x515493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x515447` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 476 | `0x515447` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x515447` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 478 | `0x515447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x51544b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 480 | `0x515451` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x308, 4)` | Integer addition |
| 481 | `0x515451` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 482 | `0x515451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 483 | `0x515451` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x515458` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 485 | `0x51545b` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x6c00, 4), (const, 0x304, 4)` | Integer addition |
| 486 | `0x51545b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x51545b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x515463` | **CALL** | `(unique, 0x1000045c, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 489 | `0x515463` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x515463` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x515463` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x515463` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x515463` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x515463` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x515463` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x515463` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x515463` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000045c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x515468` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 499 | `0x515468` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 500 | `0x515468` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 501 | `0x515468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x51546c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 503 | `0x51546c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 504 | `0x515472` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 505 | `0x51547b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 506 | `0x51547b` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 507 | `0x51547b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 508 | `0x51547b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 509 | `0x51547b` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51547b` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51547b` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51547b` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51547b` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x51547b` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x51547b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x51547b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x51547b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x515482` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 519 | `0x515482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x515482` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 521 | `0x515482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x515486` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 523 | `0x51548c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x210, 4)` | Integer addition |
| 524 | `0x51548c` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 525 | `0x51548c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 526 | `0x51548c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51548c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51548c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x51548c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x51548c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x51548c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x51548c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x51548c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51548c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x515493` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x18, 4), (const, 0x35, 4)` | Integer addition |
| 536 | `0x515493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x515493` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x515493` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x515493` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x515493` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x515493` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x515493` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x515493` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x515493` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x515493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x515496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x515498` | **CBRANCH** | `` | `(ram, 0x51549e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x51549a` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x18, 4), (const, 0x1b, 4)` | Integer addition |
| 549 | `0x51549a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 550 | `0x51549a` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x51549a` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x51549a` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x51549a` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51549a` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51549a` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51549a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51549a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51549a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x51549e` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 560 | `0x51549e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x51549e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 562 | `0x51549e` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x51549e` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x51549e` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x51549e` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x51549e` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x51549e` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x51549e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x51549e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x51549e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x5154a2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 572 | `0x5154a8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 573 | `0x5154aa` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 574 | `0x5154aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 575 | `0x5154aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 576 | `0x5154aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x5154b2` | **CBRANCH** | `` | `(ram, 0x515603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x5154b8` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 579 | `0x5154b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 580 | `0x5154b8` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5154b8` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5154b8` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5154b8` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5154b8` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5154b8` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5154b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5154b8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5154b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x5154bc` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Integer addition |
| 590 | `0x5154bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 591 | `0x5154bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x5154c2` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| 593 | `0x5154c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x5154c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x5154ca` | **CALL** | `(unique, 0x10000492, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 596 | `0x5154ca` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5154ca` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5154ca` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5154ca` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5154ca` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5154ca` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5154ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5154ca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5154ca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000492, 10)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x51554e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40833faf, 4)` | P-code operation |
| 606 | `0x51554e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 607 | `0x515554` | **BRANCH** | `` | `(ram, 0x5155c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 608 | `0x515556` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 609 | `0x515556` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x515556` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x515556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x51555a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 613 | `0x515560` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x234, 4)` | Integer addition |
| 614 | `0x515560` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 615 | `0x515560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 616 | `0x515560` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x515560` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x515560` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x515560` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x515560` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x515560` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x515560` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x515560` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x515560` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x515567` | **BRANCH** | `` | `(ram, 0x515603, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x51556c` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 627 | `0x51556c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x51556c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 629 | `0x51556c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x515570` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 631 | `0x515576` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x234, 4)` | Integer addition |
| 632 | `0x515576` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 633 | `0x515576` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 634 | `0x515576` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x515576` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x515576` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x515576` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x515576` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x515576` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x515576` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x515576` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x515576` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x51557d` | **BRANCH** | `` | `(ram, 0x515603, 1)` | Unconditional jump to target address |
| | | | | | |
| 644 | `0x515582` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 645 | `0x515582` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x515582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 647 | `0x515582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x515586` | **CBRANCH** | `` | `(ram, 0x515603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x515588` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 650 | `0x515588` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x515588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x51558b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 653 | `0x51558d` | **CBRANCH** | `` | `(ram, 0x515603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x51558f` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 655 | `0x51558f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x51558f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 657 | `0x51558f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x515593` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 659 | `0x515599` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 660 | `0x51559c` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 661 | `0x51559c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 662 | `0x51559c` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51559c` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51559c` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51559c` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51559c` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51559c` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51559c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51559c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51559c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x5155a2` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 672 | `0x5155a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 673 | `0x5155a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 674 | `0x5155a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x5155ae` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x6c00, 4), (const, 0x308, 4)` | Integer addition |
| 676 | `0x5155ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 677 | `0x5155ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x5155b4` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x6c00, 4), (const, 0x304, 4)` | Integer addition |
| 679 | `0x5155b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 680 | `0x5155b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x5155bc` | **CALL** | `(unique, 0x10000404, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 682 | `0x5155bc` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5155bc` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5155bc` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5155bc` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5155bc` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5155bc` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5155bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5155bc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5155bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000404, 10)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x5155c6` | **CBRANCH** | `` | `(ram, 0x5155db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x5155c8` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 693 | `0x5155c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x5155c8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 695 | `0x5155c8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5155c8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5155c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5155cc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 706 | `0x5155d2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 707 | `0x5155d2` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 708 | `0x5155d2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 709 | `0x5155d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 710 | `0x5155d2` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5155d2` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5155d2` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5155d2` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5155d2` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5155d2` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5155d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5155d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5155d2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x5155d9` | **BRANCH** | `` | `(ram, 0x515603, 1)` | Unconditional jump to target address |
| | | | | | |
| 720 | `0x5155db` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 721 | `0x5155db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x5155db` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 723 | `0x5155db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x5155df` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 725 | `0x5155e5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x210, 4)` | Integer addition |
| 726 | `0x5155e5` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 727 | `0x5155e5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 728 | `0x5155e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 729 | `0x5155e5` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5155e5` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5155e5` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5155e5` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5155e5` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5155e5` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5155e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5155e5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5155e5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5155ec` | **BRANCH** | `` | `(ram, 0x515603, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x5155ee` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 740 | `0x5155ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x5155ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 742 | `0x5155ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x5155f2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 744 | `0x5155f8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x220, 4)` | Integer addition |
| 745 | `0x5155f8` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 746 | `0x5155f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x3e860a9...` | Store value to memory address |
| 747 | `0x5155f8` | **INDIRECT** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5155f8` | **INDIRECT** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5155f8` | **INDIRECT** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5155f8` | **INDIRECT** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5155f8` | **INDIRECT** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5155f8` | **INDIRECT** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5155f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5155f8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5155f8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x515603` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 757 | `0x515603` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x515603` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 759 | `0x515603` | **MULTIEQUAL** | `(ram, 0x8cccbc, 4)` | `(ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4), (ram, 0x8cccbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x515603` | **MULTIEQUAL** | `(ram, 0x8cccc0, 4)` | `(ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4), (ram, 0x8cccc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x515603` | **MULTIEQUAL** | `(ram, 0x8cccc4, 4)` | `(ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4), (ram, 0x8cccc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x515603` | **MULTIEQUAL** | `(ram, 0x8cccc8, 4)` | `(ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4), (ram, 0x8cccc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x515603` | **MULTIEQUAL** | `(ram, 0x8ccccc, 4)` | `(ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4), (ram, 0x8ccccc, 4...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x515603` | **MULTIEQUAL** | `(ram, 0xb70044, 4)` | `(ram, 0xb70044, 4), (ram, 0xb70044, 4), (ram, 0xb70044, 4...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x515603` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x515603` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x515603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x515607` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 769 | `0x51560d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 770 | `0x51560d` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 771 | `0x51560d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 772 | `0x51560d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x515614` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 774 | `0x515617` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 775 | `0x515617` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)