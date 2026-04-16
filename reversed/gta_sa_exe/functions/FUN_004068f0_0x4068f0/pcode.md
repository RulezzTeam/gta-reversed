# P-code Listing: `FUN_004068f0`

> **Function:** `FUN_004068f0` | **Entry:** `0x4068f0` | **Total ops:** 204

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85809c` | — | — | No |
| `?` | `0x8580bc` | — | — | No |
| `?` | `0x8580b8` | — | — | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `?` | `0x8580b4` | — | — | No |
| `?` | `0x8580b0` | — | — | No |
| `?` | `0x8580ac` | — | — | No |
| `?` | `0x8580a8` | — | — | No |
| `?` | `0x8580a4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef HANDLE void * | typedef HANDLE void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4068f5` | **CALL** | `` | `(ram, 0x85809c, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4068f5` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x40690a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 10 | `0x40690a` | **CBRANCH** | `` | `(ram, 0x406935, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x40690c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x40690e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x406910` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x406910` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (ram, 0x8e3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (ram, 0x8e3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (ram, 0x8e3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (ram, 0x8e4004, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (ram, 0x8e4008, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x406910` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x406918` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580bc, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 24 | `0x406918` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x406918` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x406918` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x406918` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x406918` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x406918` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x406918` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x406918` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x40691a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x406922` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x406922` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x7100, 4), (ram, 0x8e3ffc, 4)` | Integer addition |
| 35 | `0x406922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x406922` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x406922` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x406922` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x406922` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x406922` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x406922` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x406922` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x406922` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x406922` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x406926` | **CBRANCH** | `` | `(ram, 0x406995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x40692d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x40692e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 48 | `0x406933` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 49 | `0x406933` | **CBRANCH** | `` | `(ram, 0x406910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x406935` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8e4090, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x406935` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (ram, 0x8e3ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (ram, 0x8e3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (ram, 0x8e3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (ram, 0x8e4004, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (ram, 0x8e4008, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x406935` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x40693f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b8, 8), (const, 0x40, 4), (unique, 0x6f00, 4)` | Direct function call |
| 61 | `0x40693f` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40693f` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40693f` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40693f` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40693f` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40693f` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40693f` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40693f` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x406958` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e4090, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x40695b` | **COPY** | `(ram, 0x8e3ff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x406965` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x406974` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580bc, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 73 | `0x406974` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x406974` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x406974` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x406974` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x406974` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x406974` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x406974` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x406974` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x406974` | **COPY** | `(unique, 0x100001c7, 4)` | `(const, 0x858ad4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x406976` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x40697d` | **CBRANCH** | `` | `(ram, 0x4069ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x406989` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100001b7, 4), (unique, 0x1...` | Direct function call |
| 85 | `0x406989` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x406989` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x406989` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x406989` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x406989` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x406989` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(register, 0x0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x406989` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x406989` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x406989` | **COPY** | `(unique, 0x100001b7, 4)` | `(const, 0x858aa0, 4)` | Direct copy/assignment of a value |
| 94 | `0x406989` | **COPY** | `(unique, 0x100001bb, 4)` | `(const, 0x858ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x406994` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x406994` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 97 | `0x406994` | **COPY** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4)` | Direct copy/assignment of a value |
| 98 | `0x406994` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 99 | `0x406994` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 100 | `0x406994` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 101 | `0x406994` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 102 | `0x406994` | **COPY** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4)` | Direct copy/assignment of a value |
| 103 | `0x406994` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x40699f` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100001b3, 4), (unique, 0x1...` | Direct function call |
| 105 | `0x40699f` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40699f` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40699f` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40699f` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40699f` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40699f` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40699f` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40699f` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40699f` | **COPY** | `(unique, 0x100001b3, 4)` | `(const, 0x858a78, 4)` | Direct copy/assignment of a value |
| 114 | `0x40699f` | **COPY** | `(unique, 0x100001bf, 4)` | `(const, 0x858ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4069aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x4069aa` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 117 | `0x4069aa` | **COPY** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4)` | Direct copy/assignment of a value |
| 118 | `0x4069aa` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 119 | `0x4069aa` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 120 | `0x4069aa` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 121 | `0x4069aa` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 122 | `0x4069aa` | **COPY** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4)` | Direct copy/assignment of a value |
| 123 | `0x4069aa` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4069c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b4, 8), (const, 0x0, 4), (const, 0x10000, 4),...` | Direct function call |
| 125 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(register, 0x0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4069c0` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4069c0` | **PTRSUB** | `(unique, 0x100001ab, 4)` | `(const, 0x0, 4), (const, 0x406560, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x4069c0` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x8e4000, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x4069c0` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| 136 | `0x4069c0` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4069c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4069cd` | **CBRANCH** | `` | `(ram, 0x4069e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4069d9` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100001af, 4), (unique, 0x1...` | Direct function call |
| 140 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4069d9` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4069d9` | **COPY** | `(unique, 0x100001af, 4)` | `(const, 0x858a50, 4)` | Direct copy/assignment of a value |
| 149 | `0x4069d9` | **COPY** | `(unique, 0x100001c3, 4)` | `(const, 0x858ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4069e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x4069e4` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 152 | `0x4069e4` | **COPY** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4)` | Direct copy/assignment of a value |
| 153 | `0x4069e4` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 154 | `0x4069e4` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 155 | `0x4069e4` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 156 | `0x4069e4` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 157 | `0x4069e4` | **COPY** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4)` | Direct copy/assignment of a value |
| 158 | `0x4069e4` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4069e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b0, 8)` | Direct function call |
| 160 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(register, 0x0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4069e5` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x4069ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580ac, 8), (register, 0x0, 4)` | Direct function call |
| 169 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4069ec` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4069fa` | **CALL** | `` | `(ram, 0x8580a8, 8), (ram, 0x8e4008, 4), (register, 0x0, 4)` | Direct function call |
| 178 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4069fa` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x406a07` | **CALL** | `` | `(ram, 0x8580a4, 8), (ram, 0x8e4008, 4)` | Direct function call |
| 187 | `0x406a07` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x406a07` | **INDIRECT** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x406a07` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x406a07` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x406a07` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x406a07` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x406a07` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x406a07` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x406a10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 196 | `0x406a10` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 197 | `0x406a10` | **COPY** | `(ram, 0x8e3ff0, 4)` | `(ram, 0x8e3ff0, 4)` | Direct copy/assignment of a value |
| 198 | `0x406a10` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 199 | `0x406a10` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 200 | `0x406a10` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 201 | `0x406a10` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 202 | `0x406a10` | **COPY** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4)` | Direct copy/assignment of a value |
| 203 | `0x406a10` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |