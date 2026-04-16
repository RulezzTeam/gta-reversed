# P-code Listing: `FUN_0057d731`

> **Function:** `FUN_0057d731` | **Entry:** `0x57d731` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00561af0` | `0x561af0` | — | [method.md](../FUN_00561af0_0x561af0/method.md) | No |
| `FUN_00746870` | `0x746870` | — | [method.md](../FUN_00746870_0x746870/method.md) | No |
| `FUN_00541dd0` | `0x541dd0` | — | [method.md](../FUN_00541dd0_0x541dd0/method.md) | No |
| `FUN_00579330` | `0x579330` | — | [method.md](../FUN_00579330_0x579330/method.md) | No |
| `FUN_0053d690` | `0x53d690` | — | [method.md](../FUN_0053d690_0x53d690/method.md) | No |
| `FUN_0053d840` | `0x53d840` | — | [method.md](../FUN_0053d840_0x53d840/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00561b00` | `0x561b00` | — | [method.md](../FUN_00561b00_0x561b00/method.md) | No |
| `FUN_00573330` | `0x573330` | — | [method.md](../FUN_00573330_0x573330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d73c` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000144, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x57d73c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57d73c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57d73c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57d73c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57d73c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57d73c` | **COPY** | `(unique, 0x10000138, 4)` | `(const, 0x859d78, 4)` | Direct copy/assignment of a value |
| 7 | `0x57d73c` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x57d74b` | **CALL** | `(unique, 0x10000154, 4)` | `(ram, 0x538900, 8), (unique, 0x10000148, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x57d74b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x57d74b` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x57d74b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57d74b` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57d74b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x57d74b` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x57d74b` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x57d74b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x57d764` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000014c, 4), (unique, 0x1...` | Direct function call |
| 18 | `0x57d764` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57d764` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57d764` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57d764` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57d764` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57d764` | **COPY** | `(unique, 0x10000140, 4)` | `(const, 0x8656e4, 4)` | Direct copy/assignment of a value |
| 24 | `0x57d764` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x57d773` | **CALL** | `(unique, 0x10000158, 4)` | `(ram, 0x538900, 8), (unique, 0x10000150, 4), (unique, 0x1...` | Direct function call |
| 26 | `0x57d773` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57d773` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57d773` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57d773` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57d773` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57d773` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x57d773` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x57d773` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x57d77f` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000012c, 4)` | Direct function call |
| 35 | `0x57d77f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57d77f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57d77f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57d77f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57d77f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57d77f` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x57d789` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000015c, 4)` | Signed integer less-than (<) |
| 42 | `0x57d789` | **CBRANCH** | `` | `(ram, 0x57d7a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x57d789` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x57d78c` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x57d78c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57d78c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57d78c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57d78c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57d78c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x57d793` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000160, 4)` | Signed integer less-than (<) |
| 51 | `0x57d793` | **CBRANCH** | `` | `(ram, 0x57d7a4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x57d793` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x57d796` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 54 | `0x57d796` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57d796` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57d796` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x57d796` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57d796` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x57d7a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x57d7a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x57d7a3` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 62 | `0x57d7a3` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 63 | `0x57d7a3` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 64 | `0x57d7a3` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 65 | `0x57d7a3` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x57d7a7` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x57d7a7` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x57d7a7` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x57d7a7` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x57d7a7` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x57d7a9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000164, 4)` | Signed integer less-than (<) |
| 72 | `0x57d7a9` | **CBRANCH** | `` | `(ram, 0x57d7b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x57d7a9` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x57d7ac` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 75 | `0x57d7ac` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57d7ac` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57d7ac` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57d7ac` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57d7ac` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x57d7b4` | **CALL** | `` | `(ram, 0x561af0, 8)` | Direct function call |
| 81 | `0x57d7b4` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57d7b4` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x57d7b4` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57d7b4` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x57d7b4` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57d7b4` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x57d7b4` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x57d7b4` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x57d7b4` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x57d7b4` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x57d7c0` | **CALL** | `` | `(ram, 0x746870, 8)` | Direct function call |
| 92 | `0x57d7c0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57d7c0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x57d7c0` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57d7c0` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x57d7c0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57d7c0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x57d7c0` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57d7c0` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x57d7c0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57d7c0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x57d7c5` | **CALL** | `` | `(ram, 0x541dd0, 8)` | Direct function call |
| 103 | `0x57d7c5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57d7c5` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57d7c5` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57d7c5` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57d7c5` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x57d7d8` | **CALL** | `` | `(ram, 0x579330, 8), (unique, 0x1000013c, 4), (const, 0x1,...` | Direct function call |
| 109 | `0x57d7d8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57d7d8` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57d7d8` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57d7d8` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57d7d8` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57d7d8` | **COPY** | `(unique, 0x1000013c, 4)` | `(const, 0x8656dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x57d7eb` | **CALL** | `` | `(ram, 0x53d690, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 116 | `0x57d7eb` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57d7eb` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57d7eb` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57d7eb` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57d7eb` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x57d7f0` | **CALL** | `` | `(ram, 0x53d840, 8)` | Direct function call |
| 122 | `0x57d7f0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57d7f0` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57d7f0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57d7f0` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57d7f0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x57d7f7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 128 | `0x57d7f7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57d7f7` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57d7f7` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57d7f7` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57d7f7` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x57d7ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733cc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x57d807` | **CBRANCH** | `` | `(ram, 0x57d813, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x57d809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7315c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x57d811` | **CBRANCH** | `` | `(ram, 0x57d83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x57d813` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x57d81b` | **CBRANCH** | `` | `(ram, 0x57d827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x57d81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x57d825` | **CBRANCH** | `` | `(ram, 0x57d83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x57d829` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 142 | `0x57d829` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57d829` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57d829` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57d829` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57d829` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x57d831` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 148 | `0x57d831` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x57d831` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 150 | `0x57d831` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x57d836` | **CBRANCH** | `` | `(ram, 0x57d7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x57d838` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 153 | `0x57d838` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x57d838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 155 | `0x57d838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x57d83d` | **CBRANCH** | `` | `(ram, 0x57d7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x57d83f` | **CALL** | `` | `(ram, 0x561b00, 8)` | Direct function call |
| 158 | `0x57d83f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57d83f` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x57d83f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57d83f` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x57d83f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57d83f` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x57d83f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57d83f` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x57d83f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57d83f` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x57d849` | **COPY** | `(ram, 0xb72910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x57d850` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 170 | `0x57d850` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57d850` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57d850` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57d850` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57d850` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x57d857` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x14, 4), (const, 0x33, 4)` | Integer addition |
| 176 | `0x57d857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x57d857` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57d857` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57d857` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57d857` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57d857` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57d857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x57d85b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x57d85e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x57d85e` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 186 | `0x57d85e` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 187 | `0x57d85e` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 188 | `0x57d85e` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 189 | `0x57d85e` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |