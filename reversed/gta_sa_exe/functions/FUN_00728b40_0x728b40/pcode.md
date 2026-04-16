# P-code Listing: `FUN_00728b40`

> **Function:** `FUN_00728b40` | **Entry:** `0x728b40` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00503060` | `0x503060` | — | [method.md](../FUN_00503060_0x503060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728b42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x728b42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x728b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x728b48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x728b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x728b48` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x728b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 7 | `0x728b53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x728b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x728b59` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x728b5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x728b5f` | **COPY** | `(unique, 0x1000002a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x728b64` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x728b64` | **CBRANCH** | `` | `(ram, 0x728b66, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x728b64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x728b64` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x728b64` | **BRANCH** | `` | `(ram, 0x728b64, 1)` | Unconditional jump to target address |
| 17 | `0x728b64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x728b64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x728b64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x728b64` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x728b64` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x728b64` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x728b66` | **COPY** | `(ram, 0xc80700, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x728b71` | **COPY** | `(ram, 0xc80702, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x728b78` | **COPY** | `(ram, 0xc80706, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x728b89` | **COPY** | `(ram, 0xc80704, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x728b8f` | **COPY** | `(ram, 0xc8070a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x728b95` | **COPY** | `(ram, 0xc8070e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x728ba1` | **COPY** | `(ram, 0xc80712, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x728bad` | **COPY** | `(ram, 0xc80710, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x728bb3` | **COPY** | `(ram, 0xc80716, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x728bbe` | **COPY** | `(ram, 0xc8071a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x728bc5` | **COPY** | `(ram, 0xc8071e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x728bd3` | **COPY** | `(ram, 0xc80708, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x728bdc` | **COPY** | `(ram, 0xc8070c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x728be5` | **COPY** | `(ram, 0xc80714, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x728bee` | **COPY** | `(ram, 0xc80718, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x728bf7` | **COPY** | `(ram, 0xc8071c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x728bfd` | **COPY** | `(ram, 0xc80720, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x728c06` | **COPY** | `(ram, 0xc80722, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x728c0c` | **CALL** | `` | `(ram, 0x503060, 8), (register, 0x4, 4)` | Direct function call |
| 42 | `0x728c0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80700, 2)` | `(ram, 0xc80700, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80702, 2)` | `(ram, 0xc80702, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80704, 2)` | `(ram, 0xc80704, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80706, 2)` | `(ram, 0xc80706, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80708, 2)` | `(ram, 0xc80708, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8070a, 2)` | `(ram, 0xc8070a, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8070c, 2)` | `(ram, 0xc8070c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8070e, 2)` | `(ram, 0xc8070e, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80710, 2)` | `(ram, 0xc80710, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80712, 2)` | `(ram, 0xc80712, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80714, 2)` | `(ram, 0xc80714, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80716, 2)` | `(ram, 0xc80716, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80718, 2)` | `(ram, 0xc80718, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8071a, 2)` | `(ram, 0xc8071a, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8071c, 2)` | `(ram, 0xc8071c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x728c0c` | **INDIRECT** | `(ram, 0xc8071e, 2)` | `(ram, 0xc8071e, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80720, 2)` | `(ram, 0xc80720, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x728c0c` | **INDIRECT** | `(ram, 0xc80722, 2)` | `(ram, 0xc80722, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x728c12` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x728c12` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 63 | `0x728c12` | **COPY** | `(ram, 0xc80700, 2)` | `(ram, 0xc80700, 2)` | Direct copy/assignment of a value |
| 64 | `0x728c12` | **COPY** | `(ram, 0xc80702, 2)` | `(ram, 0xc80702, 2)` | Direct copy/assignment of a value |
| 65 | `0x728c12` | **COPY** | `(ram, 0xc80704, 2)` | `(ram, 0xc80704, 2)` | Direct copy/assignment of a value |
| 66 | `0x728c12` | **COPY** | `(ram, 0xc80706, 2)` | `(ram, 0xc80706, 2)` | Direct copy/assignment of a value |
| 67 | `0x728c12` | **COPY** | `(ram, 0xc80708, 2)` | `(ram, 0xc80708, 2)` | Direct copy/assignment of a value |
| 68 | `0x728c12` | **COPY** | `(ram, 0xc8070a, 2)` | `(ram, 0xc8070a, 2)` | Direct copy/assignment of a value |
| 69 | `0x728c12` | **COPY** | `(ram, 0xc8070c, 2)` | `(ram, 0xc8070c, 2)` | Direct copy/assignment of a value |
| 70 | `0x728c12` | **COPY** | `(ram, 0xc8070e, 2)` | `(ram, 0xc8070e, 2)` | Direct copy/assignment of a value |
| 71 | `0x728c12` | **COPY** | `(ram, 0xc80710, 2)` | `(ram, 0xc80710, 2)` | Direct copy/assignment of a value |
| 72 | `0x728c12` | **COPY** | `(ram, 0xc80712, 2)` | `(ram, 0xc80712, 2)` | Direct copy/assignment of a value |
| 73 | `0x728c12` | **COPY** | `(ram, 0xc80714, 2)` | `(ram, 0xc80714, 2)` | Direct copy/assignment of a value |
| 74 | `0x728c12` | **COPY** | `(ram, 0xc80716, 2)` | `(ram, 0xc80716, 2)` | Direct copy/assignment of a value |
| 75 | `0x728c12` | **COPY** | `(ram, 0xc80718, 2)` | `(ram, 0xc80718, 2)` | Direct copy/assignment of a value |
| 76 | `0x728c12` | **COPY** | `(ram, 0xc8071a, 2)` | `(ram, 0xc8071a, 2)` | Direct copy/assignment of a value |
| 77 | `0x728c12` | **COPY** | `(ram, 0xc8071c, 2)` | `(ram, 0xc8071c, 2)` | Direct copy/assignment of a value |
| 78 | `0x728c12` | **COPY** | `(ram, 0xc8071e, 2)` | `(ram, 0xc8071e, 2)` | Direct copy/assignment of a value |
| 79 | `0x728c12` | **COPY** | `(ram, 0xc80720, 2)` | `(ram, 0xc80720, 2)` | Direct copy/assignment of a value |
| 80 | `0x728c12` | **COPY** | `(ram, 0xc80722, 2)` | `(ram, 0xc80722, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |