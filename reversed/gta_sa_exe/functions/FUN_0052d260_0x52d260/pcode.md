# P-code Listing: `FUN_0052d260`

> **Function:** `FUN_0052d260` | **Entry:** `0x52d260` | **Total ops:** 342

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52d265` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x52d271` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000962, 4), (unique, 0x7...` | Direct function call |
| 2 | `0x52d271` | **COPY** | `(unique, 0x10000962, 4)` | `(const, 0x8636e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x52d278` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x52d27d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x454, 4)` | Integer addition |
| | | | | | |
| 5 | `0x52d284` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 6 | `0x52d289` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x52d293` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000095e, 4), (unique, 0x7...` | Direct function call |
| 8 | `0x52d293` | **COPY** | `(unique, 0x1000095e, 4)` | `(const, 0x8636c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x52d29a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x52d29f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29c, 4)` | Integer addition |
| | | | | | |
| 11 | `0x52d2a6` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 12 | `0x52d2ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x52d2b5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000095a, 4), (unique, 0x7...` | Direct function call |
| 14 | `0x52d2b5` | **COPY** | `(unique, 0x1000095a, 4)` | `(const, 0x8636b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x52d2bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x52d2c1` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x274, 4)` | Integer addition |
| | | | | | |
| 17 | `0x52d2c8` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 18 | `0x52d2cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x52d2d7` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000952, 4), (unique, 0x7...` | Direct function call |
| 20 | `0x52d2d7` | **COPY** | `(unique, 0x10000952, 4)` | `(const, 0x8636a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x52d2e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x52d2e6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x92c, 4)` | Integer addition |
| | | | | | |
| 23 | `0x52d2ed` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 24 | `0x52d2f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x52d2fc` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000094e, 4), (unique, 0x7...` | Direct function call |
| 26 | `0x52d2fc` | **COPY** | `(unique, 0x1000094e, 4)` | `(const, 0x863694, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x52d303` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x52d308` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x404, 4)` | Integer addition |
| | | | | | |
| 29 | `0x52d30f` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 30 | `0x52d314` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x52d31e` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000094a, 4), (unique, 0x7...` | Direct function call |
| 32 | `0x52d31e` | **COPY** | `(unique, 0x1000094a, 4)` | `(const, 0x863688, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x52d325` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x52d32a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| | | | | | |
| 35 | `0x52d331` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 36 | `0x52d336` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x52d340` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000946, 4), (unique, 0x7...` | Direct function call |
| 38 | `0x52d340` | **COPY** | `(unique, 0x10000946, 4)` | `(const, 0x86367c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x52d347` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x52d34c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4cc, 4)` | Integer addition |
| | | | | | |
| 41 | `0x52d353` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 42 | `0x52d35b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x52d365` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000942, 4), (unique, 0x7...` | Direct function call |
| 44 | `0x52d365` | **COPY** | `(unique, 0x10000942, 4)` | `(const, 0x863664, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x52d36c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x52d371` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8b4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x52d378` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 48 | `0x52d37d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x52d387` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000093e, 4), (unique, 0x7...` | Direct function call |
| 50 | `0x52d387` | **COPY** | `(unique, 0x1000093e, 4)` | `(const, 0x86364c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x52d38e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x52d393` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8dc, 4)` | Integer addition |
| | | | | | |
| 53 | `0x52d39a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 54 | `0x52d39f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x52d3a9` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000956, 4), (unique, 0x7...` | Direct function call |
| 56 | `0x52d3a9` | **COPY** | `(unique, 0x10000956, 4)` | `(const, 0x8636a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x52d3b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x52d3b6` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 59 | `0x52d3bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x52d3c5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000093a, 4), (unique, 0x7...` | Direct function call |
| 61 | `0x52d3c5` | **COPY** | `(unique, 0x1000093a, 4)` | `(const, 0x86362c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x52d3cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x52d3d4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| | | | | | |
| 64 | `0x52d3db` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 65 | `0x52d3e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x52d3ea` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000936, 4), (unique, 0x7...` | Direct function call |
| 67 | `0x52d3ea` | **COPY** | `(unique, 0x10000936, 4)` | `(const, 0x863618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x52d3f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x52d3f6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 70 | `0x52d3fd` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 71 | `0x52d402` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x52d40c` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000932, 4), (unique, 0x7...` | Direct function call |
| 73 | `0x52d40c` | **COPY** | `(unique, 0x10000932, 4)` | `(const, 0x86360c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x52d413` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x52d418` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| | | | | | |
| 76 | `0x52d41f` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 77 | `0x52d424` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x52d42e` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000092e, 4), (unique, 0x7...` | Direct function call |
| 79 | `0x52d42e` | **COPY** | `(unique, 0x1000092e, 4)` | `(const, 0x8635f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x52d435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x52d43a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| | | | | | |
| 82 | `0x52d441` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 83 | `0x52d449` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x52d453` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000092a, 4), (unique, 0x7...` | Direct function call |
| 85 | `0x52d453` | **COPY** | `(unique, 0x1000092a, 4)` | `(const, 0x8635e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x52d45a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x52d45f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x544, 4)` | Integer addition |
| | | | | | |
| 88 | `0x52d466` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 89 | `0x52d46b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x52d475` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000926, 4), (unique, 0x7...` | Direct function call |
| 91 | `0x52d475` | **COPY** | `(unique, 0x10000926, 4)` | `(const, 0x8635d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x52d47c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x52d481` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x56c, 4)` | Integer addition |
| | | | | | |
| 94 | `0x52d488` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 95 | `0x52d48d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x52d497` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000922, 4), (unique, 0x7...` | Direct function call |
| 97 | `0x52d497` | **COPY** | `(unique, 0x10000922, 4)` | `(const, 0x8635c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x52d49e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x52d4a3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| | | | | | |
| 100 | `0x52d4aa` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 101 | `0x52d4af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x52d4b9` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000091e, 4), (unique, 0x7...` | Direct function call |
| 103 | `0x52d4b9` | **COPY** | `(unique, 0x1000091e, 4)` | `(const, 0x8635ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x52d4c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x52d4c8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5bc, 4)` | Integer addition |
| | | | | | |
| 106 | `0x52d4cf` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 107 | `0x52d4d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x52d4de` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000091a, 4), (unique, 0x7...` | Direct function call |
| 109 | `0x52d4de` | **COPY** | `(unique, 0x1000091a, 4)` | `(const, 0x863598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x52d4e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x52d4ea` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x774, 4)` | Integer addition |
| | | | | | |
| 112 | `0x52d4f1` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 113 | `0x52d4f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x52d500` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000916, 4), (unique, 0x7...` | Direct function call |
| 115 | `0x52d500` | **COPY** | `(unique, 0x10000916, 4)` | `(const, 0x863584, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x52d507` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x52d50c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| | | | | | |
| 118 | `0x52d513` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 119 | `0x52d518` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x52d522` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000912, 4), (unique, 0x7...` | Direct function call |
| 121 | `0x52d522` | **COPY** | `(unique, 0x10000912, 4)` | `(const, 0x863570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x52d529` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x52d52e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x7ec, 4)` | Integer addition |
| | | | | | |
| 124 | `0x52d535` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 125 | `0x52d53d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x52d547` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000090e, 4), (unique, 0x7...` | Direct function call |
| 127 | `0x52d547` | **COPY** | `(unique, 0x1000090e, 4)` | `(const, 0x863560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x52d54e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x52d553` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x6ac, 4)` | Integer addition |
| | | | | | |
| 130 | `0x52d55a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 131 | `0x52d55f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x52d569` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000090a, 4), (unique, 0x7...` | Direct function call |
| 133 | `0x52d569` | **COPY** | `(unique, 0x1000090a, 4)` | `(const, 0x86354c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x52d570` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x52d575` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x6fc, 4)` | Integer addition |
| | | | | | |
| 136 | `0x52d57c` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 137 | `0x52d581` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x52d58b` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000906, 4), (unique, 0x7...` | Direct function call |
| 139 | `0x52d58b` | **COPY** | `(unique, 0x10000906, 4)` | `(const, 0x863538, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x52d592` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x52d597` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5e4, 4)` | Integer addition |
| | | | | | |
| 142 | `0x52d59e` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 143 | `0x52d5a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x52d5ad` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000902, 4), (unique, 0x7...` | Direct function call |
| 145 | `0x52d5ad` | **COPY** | `(unique, 0x10000902, 4)` | `(const, 0x863528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x52d5b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x52d5bc` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x60c, 4)` | Integer addition |
| | | | | | |
| 148 | `0x52d5c3` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 149 | `0x52d5c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x52d5d2` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008fe, 4), (unique, 0x7...` | Direct function call |
| 151 | `0x52d5d2` | **COPY** | `(unique, 0x100008fe, 4)` | `(const, 0x86350c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x52d5d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x52d5de` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x634, 4)` | Integer addition |
| | | | | | |
| 154 | `0x52d5e5` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 155 | `0x52d5ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x52d5f4` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008fa, 4), (unique, 0x7...` | Direct function call |
| 157 | `0x52d5f4` | **COPY** | `(unique, 0x100008fa, 4)` | `(const, 0x8634f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x52d5fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x52d600` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| | | | | | |
| 160 | `0x52d607` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 161 | `0x52d60c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x52d616` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008f6, 4), (unique, 0x7...` | Direct function call |
| 163 | `0x52d616` | **COPY** | `(unique, 0x100008f6, 4)` | `(const, 0x8634dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x52d61d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x52d622` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x6d4, 4)` | Integer addition |
| | | | | | |
| 166 | `0x52d629` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 167 | `0x52d631` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x52d63b` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008f2, 4), (unique, 0x7...` | Direct function call |
| 169 | `0x52d63b` | **COPY** | `(unique, 0x100008f2, 4)` | `(const, 0x8634c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x52d642` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x52d647` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x364, 4)` | Integer addition |
| | | | | | |
| 172 | `0x52d64e` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 173 | `0x52d653` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x52d65d` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ee, 4), (unique, 0x7...` | Direct function call |
| 175 | `0x52d65d` | **COPY** | `(unique, 0x100008ee, 4)` | `(const, 0x8634b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x52d664` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x52d669` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| | | | | | |
| 178 | `0x52d670` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 179 | `0x52d675` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x52d67f` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ea, 4), (unique, 0x7...` | Direct function call |
| 181 | `0x52d67f` | **COPY** | `(unique, 0x100008ea, 4)` | `(const, 0x863498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x52d686` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x52d68b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x724, 4)` | Integer addition |
| | | | | | |
| 184 | `0x52d692` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 185 | `0x52d697` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x52d6a1` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008e6, 4), (unique, 0x7...` | Direct function call |
| 187 | `0x52d6a1` | **COPY** | `(unique, 0x100008e6, 4)` | `(const, 0x86347c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x52d6ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x52d6b0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x74c, 4)` | Integer addition |
| | | | | | |
| 190 | `0x52d6b7` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 191 | `0x52d6bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x52d6c6` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008e2, 4), (unique, 0x7...` | Direct function call |
| 193 | `0x52d6c6` | **COPY** | `(unique, 0x100008e2, 4)` | `(const, 0x863464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x52d6cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x52d6d2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa1c, 4)` | Integer addition |
| | | | | | |
| 196 | `0x52d6d9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 197 | `0x52d6de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x52d6e8` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008de, 4), (unique, 0x7...` | Direct function call |
| 199 | `0x52d6e8` | **COPY** | `(unique, 0x100008de, 4)` | `(const, 0x863448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x52d6ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x52d6f4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| | | | | | |
| 202 | `0x52d6fb` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 203 | `0x52d700` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x52d70a` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008da, 4), (unique, 0x7...` | Direct function call |
| 205 | `0x52d70a` | **COPY** | `(unique, 0x100008da, 4)` | `(const, 0x86342c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x52d711` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x52d716` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb0c, 4)` | Integer addition |
| | | | | | |
| 208 | `0x52d71d` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 209 | `0x52d725` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x52d72f` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008d6, 4), (unique, 0x7...` | Direct function call |
| 211 | `0x52d72f` | **COPY** | `(unique, 0x100008d6, 4)` | `(const, 0x863408, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x52d736` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x52d73b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3dc, 4)` | Integer addition |
| | | | | | |
| 214 | `0x52d742` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 215 | `0x52d747` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x52d751` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008d2, 4), (unique, 0x7...` | Direct function call |
| 217 | `0x52d751` | **COPY** | `(unique, 0x100008d2, 4)` | `(const, 0x8633f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x52d758` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x52d75d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x224, 4)` | Integer addition |
| | | | | | |
| 220 | `0x52d764` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 221 | `0x52d769` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x52d773` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ce, 4), (unique, 0x7...` | Direct function call |
| 223 | `0x52d773` | **COPY** | `(unique, 0x100008ce, 4)` | `(const, 0x8633e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x52d77a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x52d77f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24c, 4)` | Integer addition |
| | | | | | |
| 226 | `0x52d786` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 227 | `0x52d78b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x52d795` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ca, 4), (unique, 0x7...` | Direct function call |
| 229 | `0x52d795` | **COPY** | `(unique, 0x100008ca, 4)` | `(const, 0x8633d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x52d79f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x52d7a4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| | | | | | |
| 232 | `0x52d7ab` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 233 | `0x52d7b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x52d7ba` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008c6, 4), (unique, 0x7...` | Direct function call |
| 235 | `0x52d7ba` | **COPY** | `(unique, 0x100008c6, 4)` | `(const, 0x8633b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x52d7c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x52d7c6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51c, 4)` | Integer addition |
| | | | | | |
| 238 | `0x52d7cd` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 239 | `0x52d7d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x52d7dc` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008c2, 4), (unique, 0x7...` | Direct function call |
| 241 | `0x52d7dc` | **COPY** | `(unique, 0x100008c2, 4)` | `(const, 0x8633a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x52d7e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x52d7e8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b4, 4)` | Integer addition |
| | | | | | |
| 244 | `0x52d7ef` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 245 | `0x52d7f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x52d7fe` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008be, 4), (unique, 0x7...` | Direct function call |
| 247 | `0x52d7fe` | **COPY** | `(unique, 0x100008be, 4)` | `(const, 0x863394, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x52d805` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x52d80a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9a4, 4)` | Integer addition |
| | | | | | |
| 250 | `0x52d811` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 251 | `0x52d819` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x52d823` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ba, 4), (unique, 0x7...` | Direct function call |
| 253 | `0x52d823` | **COPY** | `(unique, 0x100008ba, 4)` | `(const, 0x863380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x52d82a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x52d82f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| | | | | | |
| 256 | `0x52d836` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 257 | `0x52d83b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x52d845` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008b6, 4), (unique, 0x7...` | Direct function call |
| 259 | `0x52d845` | **COPY** | `(unique, 0x100008b6, 4)` | `(const, 0x86336c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x52d84c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x52d851` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9cc, 4)` | Integer addition |
| | | | | | |
| 262 | `0x52d858` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 263 | `0x52d85d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x52d867` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008b2, 4), (unique, 0x7...` | Direct function call |
| 265 | `0x52d867` | **COPY** | `(unique, 0x100008b2, 4)` | `(const, 0x863358, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x52d86e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x52d873` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9f4, 4)` | Integer addition |
| | | | | | |
| 268 | `0x52d87a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 269 | `0x52d87f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x52d889` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008ae, 4), (unique, 0x7...` | Direct function call |
| 271 | `0x52d889` | **COPY** | `(unique, 0x100008ae, 4)` | `(const, 0x863350, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x52d893` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x52d898` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 274 | `0x52d89f` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 275 | `0x52d8a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x52d8ae` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008aa, 4), (unique, 0x7...` | Direct function call |
| 277 | `0x52d8ae` | **COPY** | `(unique, 0x100008aa, 4)` | `(const, 0x863344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x52d8b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x52d8ba` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33c, 4)` | Integer addition |
| | | | | | |
| 280 | `0x52d8c1` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 281 | `0x52d8c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x52d8d0` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008a6, 4), (unique, 0x7...` | Direct function call |
| 283 | `0x52d8d0` | **COPY** | `(unique, 0x100008a6, 4)` | `(const, 0x863338, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x52d8d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x52d8dc` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c4, 4)` | Integer addition |
| | | | | | |
| 286 | `0x52d8e3` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 287 | `0x52d8e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x52d8f2` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100008a2, 4), (unique, 0x7...` | Direct function call |
| 289 | `0x52d8f2` | **COPY** | `(unique, 0x100008a2, 4)` | `(const, 0x863330, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x52d8f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x52d8fe` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Integer addition |
| | | | | | |
| 292 | `0x52d905` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 293 | `0x52d90d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x52d917` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000089e, 4), (unique, 0x7...` | Direct function call |
| 295 | `0x52d917` | **COPY** | `(unique, 0x1000089e, 4)` | `(const, 0x86331c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x52d91e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x52d923` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| | | | | | |
| 298 | `0x52d92a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 299 | `0x52d92f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x52d939` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000089a, 4), (unique, 0x7...` | Direct function call |
| 301 | `0x52d939` | **COPY** | `(unique, 0x1000089a, 4)` | `(const, 0x863308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x52d940` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x52d945` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x83c, 4)` | Integer addition |
| | | | | | |
| 304 | `0x52d94c` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 305 | `0x52d951` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x52d95b` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000896, 4), (unique, 0x7...` | Direct function call |
| 307 | `0x52d95b` | **COPY** | `(unique, 0x10000896, 4)` | `(const, 0x8632f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x52d962` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x52d967` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x864, 4)` | Integer addition |
| | | | | | |
| 310 | `0x52d96e` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 311 | `0x52d973` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x52d97d` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000892, 4), (unique, 0x7...` | Direct function call |
| 313 | `0x52d97d` | **COPY** | `(unique, 0x10000892, 4)` | `(const, 0x8632e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x52d987` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x52d98c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88c, 4)` | Integer addition |
| | | | | | |
| 316 | `0x52d993` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 317 | `0x52d998` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x52d9a2` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000088e, 4), (unique, 0x7...` | Direct function call |
| 319 | `0x52d9a2` | **COPY** | `(unique, 0x1000088e, 4)` | `(const, 0x8632d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x52d9a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x52d9ae` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| | | | | | |
| 322 | `0x52d9b5` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 323 | `0x52d9ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x52d9c4` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000088a, 4), (unique, 0x7...` | Direct function call |
| 325 | `0x52d9c4` | **COPY** | `(unique, 0x1000088a, 4)` | `(const, 0x8632c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x52d9cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x52d9d0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa94, 4)` | Integer addition |
| | | | | | |
| 328 | `0x52d9d7` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 329 | `0x52d9dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x52d9e6` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000886, 4), (unique, 0x7...` | Direct function call |
| 331 | `0x52d9e6` | **COPY** | `(unique, 0x10000886, 4)` | `(const, 0x8632b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x52d9ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x52d9f2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xabc, 4)` | Integer addition |
| | | | | | |
| 334 | `0x52d9f9` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x6800, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 335 | `0x52da01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x52da0b` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000882, 4), (unique, 0x7...` | Direct function call |
| 337 | `0x52da0b` | **COPY** | `(unique, 0x10000882, 4)` | `(const, 0x86329c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x52da12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x52da17` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xae4, 4)` | Integer addition |
| | | | | | |
| 340 | `0x52da1e` | **CALL** | `` | `(ram, 0x69db70, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| | | | | | |
| 341 | `0x52da2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |