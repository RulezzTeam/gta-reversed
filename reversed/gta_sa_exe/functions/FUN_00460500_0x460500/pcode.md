# P-code Listing: `FUN_00460500`

> **Function:** `FUN_00460500` | **Entry:** `0x460500` | **Total ops:** 551

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00538910` | `0x538910` | — | [method.md](../FUN_00538910_0x538910/method.md) | No |
| `FUN_00538970` | `0x538970` | — | [method.md](../FUN_00538970_0x538970/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_004603ec` | `0x4603ec` | — | [method.md](../FUN_004603ec_0x4603ec/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_01562050` | `0x4604a0` | — | [method.md](../thunk_FUN_01562050_0x4604a0/method.md) | No |
| `FUN_0045e300` | `0x45e300` | — | [method.md](../FUN_0045e300_0x45e300/method.md) | No |
| `FUN_0052e450` | `0x52e450` | — | [method.md](../FUN_0052e450_0x52e450/method.md) | No |
| `thunk_FUN_0156d320` | `0x4600f0` | — | [method.md](../thunk_FUN_0156d320_0x4600f0/method.md) | No |
| `FUN_0045f050` | `0x45f050` | — | [method.md](../FUN_0045f050_0x45f050/method.md) | No |
| `FUN_0045e220` | `0x45e220` | — | [method.md](../FUN_0045e220_0x45e220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c341` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 1 | `0x45c341` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x45c341` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x45c341` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x45c341` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45c341` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45c341` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45c341` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45c341` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45c341` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45c341` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x45c34b` | **CALL** | `(unique, 0x10000259, 4)` | `(ram, 0x538910, 8), (unique, 0x10000218, 4)` | Direct function call |
| 12 | `0x45c34b` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45c34b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45c34b` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45c34b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45c34b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45c34b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45c34b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45c34b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45c34b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45c34b` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45c34b` | **COPY** | `(unique, 0x10000218, 4)` | `(const, 0x859c60, 4)` | Direct copy/assignment of a value |
| 23 | `0x45c34b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x45c355` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000025d, 4)` | Signed integer less-than (<) |
| 25 | `0x45c355` | **CAST** | `(unique, 0x1000025d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x45c357` | **CBRANCH** | `` | `(ram, 0x45c422, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x45c367` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 28 | `0x45c367` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45c367` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45c367` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45c367` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45c367` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45c367` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45c367` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45c367` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45c367` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45c367` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45c367` | **COPY** | `(unique, 0x10000210, 4)` | `(const, 0x859c54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x45c36f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x45c373` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x45c373` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x45c373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 43 | `0x45c373` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x45c373` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x45c379` | **CBRANCH** | `` | `(ram, 0x45c381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x45c37b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x45c37f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 48 | `0x45c37f` | **CBRANCH** | `` | `(ram, 0x45c373, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x45c381` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x45c381` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x45c384` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 52 | `0x45c384` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000261, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 53 | `0x45c384` | **CAST** | `(unique, 0x10000261, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x45c38a` | **CBRANCH** | `` | `(ram, 0x45c391, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x45c38c` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 56 | `0x45c38d` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x45c390` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x45c391` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x45c391` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x45c391` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x45c391` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x45c397` | **INT_NOTEQUAL** | `(unique, 0x10000249, 1)` | `(unique, 0x10000248, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x45c399` | **CBRANCH** | `` | `(ram, 0x45c3bc, 1), (unique, 0x10000249, 1)` | Conditional branch based on boolean condition |
| 64 | `0x45c399` | **MULTIEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x45c399` | **MULTIEQUAL** | `(unique, 0x1000024a, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x45c3a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000248, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x45c3a2` | **CBRANCH** | `` | `(ram, 0x45c3bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x45c3a4` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000024a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x45c3a5` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 70 | `0x45c3a5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000265, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 71 | `0x45c3a5` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x45c3ab` | **CBRANCH** | `` | `(ram, 0x45c3b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x45c3ad` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 74 | `0x45c3ae` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x45c3b1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x45c3b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 77 | `0x45c3b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x45c3b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x45c3b2` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x45c3be` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000024a, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x45c3c9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000238, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x45c3c9` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x45c3d0` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 84 | `0x45c3d0` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45c3d0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45c3d0` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45c3d0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45c3d0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x45c3d0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45c3d0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45c3d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45c3d0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45c3d0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x45c3d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4), (unique, 0x1000024a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 95 | `0x45c3d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x45c3d5` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x45c3de` | **INT_NOTEQUAL** | `(unique, 0x100001dd, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x45c3e0` | **CBRANCH** | `` | `(ram, 0x45c417, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 99 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(unique, 0x1000024a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001e2, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001eb, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001ed, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001ee, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001ef, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001f3, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x100001f4, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x45c3e0` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x45c3e2` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001de, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x45c3e3` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 113 | `0x45c3e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 114 | `0x45c3e3` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x45c3e9` | **CBRANCH** | `` | `(ram, 0x45c3f0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x45c3eb` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 117 | `0x45c3ec` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 118 | `0x45c3ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x45c3f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x45c3f2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x45c3fd` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000023c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x45c3fd` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x45c405` | **CALL** | `` | `(ram, 0x538970, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 124 | `0x45c405` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(unique, 0x100001e2, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x45c405` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(unique, 0x100001e3, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45c405` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(unique, 0x100001e7, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x45c405` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100001eb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45c405` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x100001ec, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45c405` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(unique, 0x100001ed, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45c405` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(unique, 0x100001ee, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x45c405` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001ef, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x45c405` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(unique, 0x100001f3, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x45c405` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(unique, 0x100001f4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x45c40a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 135 | `0x45c40a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x45c40a` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x45c418` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 138 | `0x45c418` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(unique, 0x100001e2, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x45c418` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(unique, 0x100001e3, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x45c418` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(unique, 0x100001e7, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45c418` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100001eb, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45c418` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(unique, 0x100001ec, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45c418` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(unique, 0x100001ed, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45c418` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(unique, 0x100001ee, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45c418` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100001ef, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45c418` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(unique, 0x100001f3, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45c418` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(unique, 0x100001f4, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x45c422` | **MULTIEQUAL** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x45c422` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x45c422` | **MULTIEQUAL** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x45c422` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x45c427` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000204, 4)` | Direct function call |
| 159 | `0x45c427` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45c427` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45c427` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45c427` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45c427` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45c427` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x45c427` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45c427` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45c427` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45c427` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45c427` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x45c430` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x45c430` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 172 | `0x45c430` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 173 | `0x45c430` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 174 | `0x45c430` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 175 | `0x45c430` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 176 | `0x45c430` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 177 | `0x45c430` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 178 | `0x45c430` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 179 | `0x45c430` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 180 | `0x45c430` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x460391` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 182 | `0x460391` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x460391` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x460391` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x460391` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x460391` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x460391` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x460391` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x460391` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x460391` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x460391` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x4603a0` | **CALL** | `(unique, 0x1000026d, 4)` | `(ram, 0x538900, 8), (unique, 0x1000021c, 4), (unique, 0x1...` | Direct function call |
| 193 | `0x4603a0` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4603a0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4603a0` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4603a0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4603a0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4603a0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4603a0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4603a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4603a0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4603a0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4603a0` | **COPY** | `(unique, 0x1000021c, 4)` | `(const, 0x859c60, 4)` | Direct copy/assignment of a value |
| 204 | `0x4603a0` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x4603a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4603aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x4603ac` | **CBRANCH** | `` | `(ram, 0x46048c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4603ba` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 209 | `0x4603ba` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4603ba` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4603ba` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4603ba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4603ba` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4603ba` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4603ba` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4603ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4603ba` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4603ba` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4603ba` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x4603cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x10000244, 4), (unique, 0x1...` | Direct function call |
| 221 | `0x4603cb` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4603cb` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4603cb` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4603cb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4603cb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4603cb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4603cb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4603cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4603cb` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4603cb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4603cb` | **COPY** | `(unique, 0x10000214, 4)` | `(const, 0x859c54, 4)` | Direct copy/assignment of a value |
| 232 | `0x4603cb` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x4603d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x4603d5` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4603d5` | **CALL** | `` | `(ram, 0x4603ec, 8)` | Direct function call |
| 236 | `0x4603d5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 237 | `0x4603d5` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4603d5` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 239 | `0x4603d5` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4603d5` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 241 | `0x4603d5` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4603d5` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 243 | `0x4603d5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4603d5` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 245 | `0x4603d5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4603d5` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 247 | `0x4603d5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4603d5` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 249 | `0x4603d5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4603d5` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 251 | `0x4603d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4603d5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 253 | `0x4603d5` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4603d5` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 255 | `0x4603d5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4603d5` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x4603d8` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 258 | `0x4603d8` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4603d8` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4603d8` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4603d8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4603d8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4603d8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4603d8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4603d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4603d8` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4603d8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x4603e2` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000208, 4)` | Direct function call |
| 269 | `0x4603e2` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4603e2` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4603e2` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4603e2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4603e2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4603e2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4603e2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4603e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4603e2` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4603e2` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4603e2` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x4603eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x4603eb` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 282 | `0x4603eb` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 283 | `0x4603eb` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 284 | `0x4603eb` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 285 | `0x4603eb` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 286 | `0x4603eb` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 287 | `0x4603eb` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 288 | `0x4603eb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 289 | `0x4603eb` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 290 | `0x4603eb` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x460491` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000020c, 4)` | Direct function call |
| 292 | `0x460491` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x460491` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x460491` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x460491` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x460491` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x460491` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x460491` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x460491` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x460491` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x460491` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x460491` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x46049a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 304 | `0x46049a` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 305 | `0x46049a` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 306 | `0x46049a` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 307 | `0x46049a` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 308 | `0x46049a` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 309 | `0x46049a` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 310 | `0x46049a` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 311 | `0x46049a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 312 | `0x46049a` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 313 | `0x46049a` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x460505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x460507` | **CBRANCH** | `` | `(ram, 0x460625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x46050f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 317 | `0x46050f` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x46050f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x46050f` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x46050f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x46050f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x46050f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x46050f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x46050f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x46050f` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x46050f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x460517` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 328 | `0x460517` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x460517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 330 | `0x460517` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x46051f` | **CBRANCH** | `` | `(ram, 0x460625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x46052a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x46052c` | **CBRANCH** | `` | `(ram, 0x460625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x460537` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x460539` | **CBRANCH** | `` | `(ram, 0x460625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x460544` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x460546` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x46054d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x46054f` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x460558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x46055b` | **CBRANCH** | `` | `(ram, 0x460567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x46055d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x46055e` | **CBRANCH** | `` | `(ram, 0x460585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x460560` | **CALL** | `` | `(ram, 0x4604a0, 8)` | Direct function call |
| 345 | `0x460560` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x460560` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x460560` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x460560` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x460560` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x460560` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x460560` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x460560` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x460560` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x460560` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x460565` | **BRANCH** | `` | `(ram, 0x460585, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x460574` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x97fb40, 4)` | Integer subtraction |
| | | | | | |
| 357 | `0x460579` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1a, 4), (unique, 0x10000255, 4)` | Unsigned integer less-than (<) |
| 358 | `0x460579` | **CBRANCH** | `` | `(ram, 0x460585, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x460579` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x46057b` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x460580` | **CALL** | `` | `(ram, 0x45e300, 8)` | Direct function call |
| 362 | `0x460580` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x460580` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x460580` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x460580` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x460580` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x460580` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x460580` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x460580` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x460580` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x460580` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x460585` | **MULTIEQUAL** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1), (ram, 0x8a6160, 1...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x460585` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x460585` | **MULTIEQUAL** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4), (ram, 0x97fb40, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x460585` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x460585` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x460585` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x460585` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x460585` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x460585` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x460585` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x46058a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3efab, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x46058c` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x460593` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a6160, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x460595` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x46059c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x46059e` | **CBRANCH** | `` | `(ram, 0x4605f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4605aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52e450, 8), (const, 0x3e9, 4)` | Direct function call |
| 389 | `0x4605aa` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4605aa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4605aa` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4605aa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4605aa` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4605aa` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4605aa` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4605aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4605aa` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4605aa` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x4605af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x4605b1` | **CBRANCH** | `` | `(ram, 0x4605c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x4605bd` | **CALL** | `` | `(ram, 0x4600f0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 402 | `0x4605bd` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4605bd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4605bd` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4605bd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4605bd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4605bd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4605bd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4605bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4605bd` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4605bd` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x4605c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x4605c5` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 414 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1), (ram, 0x8a6160, 1...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4605c5` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 416 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4605c5` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 418 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4), (ram, 0x97fb40, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4605c5` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 420 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4605c5` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 422 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4605c5` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 424 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4605c5` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 426 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4605c5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 428 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4605c5` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 430 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4605c5` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| 432 | `0x4605c5` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x4605d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52e450, 8), (const, 0x3ea, 4)` | Direct function call |
| 434 | `0x4605d0` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4605d0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4605d0` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4605d0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4605d0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4605d0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4605d0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4605d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4605d0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4605d0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x4605d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x4605d7` | **CBRANCH** | `` | `(ram, 0x4605de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x4605e8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52e450, 8), (const, 0x3eb, 4)` | Direct function call |
| 447 | `0x4605e8` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4605e8` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4605e8` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4605e8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4605e8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4605e8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4605e8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4605e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4605e8` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4605e8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x4605ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x4605ef` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x4605f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x4605f8` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x460604` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52e450, 8), (const, 0x3e9, 4)` | Direct function call |
| 462 | `0x460604` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x460604` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x460604` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x460604` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x460604` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x460604` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x460604` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x460604` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x460604` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x460604` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x460609` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x46060b` | **CBRANCH** | `` | `(ram, 0x460620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x460617` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52e450, 8), (const, 0x3eb, 4)` | Direct function call |
| 475 | `0x460617` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x460617` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x460617` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x460617` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x460617` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x460617` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x460617` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x460617` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x460617` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x460617` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x46061c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x46061e` | **CBRANCH** | `` | `(ram, 0x4605c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x460620` | **CALL** | `` | `(ram, 0x45f050, 8)` | Direct function call |
| 488 | `0x460620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 489 | `0x460620` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x460620` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 491 | `0x460620` | **MULTIEQUAL** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x460620` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x460620` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 494 | `0x460620` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x460620` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x460620` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 497 | `0x460620` | **MULTIEQUAL** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x460620` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x460620` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 500 | `0x460620` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x460620` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x460620` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 503 | `0x460620` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x460620` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x460620` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 506 | `0x460620` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x460620` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x460620` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 509 | `0x460620` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x460620` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x460620` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 512 | `0x460620` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x460620` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x460620` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 515 | `0x460620` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x460620` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x460620` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| 518 | `0x460620` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x460625` | **CALL** | `` | `(ram, 0x45e220, 8)` | Direct function call |
| 520 | `0x460625` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 521 | `0x460625` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x460625` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 523 | `0x460625` | **MULTIEQUAL** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (ram, 0x8a6160, 1), (ram, 0x8a6160, 1...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x460625` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x460625` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 526 | `0x460625` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x460625` | **INDIRECT** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x460625` | **COPY** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4)` | Direct copy/assignment of a value |
| 529 | `0x460625` | **MULTIEQUAL** | `(ram, 0x97fb40, 4)` | `(ram, 0x97fb40, 4), (ram, 0x97fb40, 4), (ram, 0x97fb40, 4...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x460625` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x460625` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 532 | `0x460625` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x460625` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x460625` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 535 | `0x460625` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x460625` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x460625` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 538 | `0x460625` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x460625` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x460625` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 541 | `0x460625` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x460625` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x460625` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 544 | `0x460625` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x460625` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x460625` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 547 | `0x460625` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x460625` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x460625` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| 550 | `0x460625` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |