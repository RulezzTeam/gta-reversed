_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00452270`

> **Function:** `FUN_00452270` | **Entry:** `0x452270` | **Total ops:** 949

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00450fb0` | `0x450fb0` | — | [method.md](../FUN_00450fb0_0x450fb0/method.md) | No |
| `thunk_FUN_01560c20` | `0x44e000` | — | [method.md](../thunk_FUN_01560c20_0x44e000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| char * | char | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452277` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x45227c` | **CBRANCH** | `` | `(ram, 0x452283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45227e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x45227e` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x45227e` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45227e` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45227e` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45227e` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45227e` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45227e` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x452283` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x452283` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x452283` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x452283` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x452283` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x452283` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x452283` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x452288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ef80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x45228a` | **CBRANCH** | `` | `(ram, 0x452745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x452298` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x1000003a, 1), (const, 0x64, 1)` | Integer addition |
| 20 | `0x452298` | **SUBPIECE** | `(unique, 0x1000003a, 1)` | `(ram, 0x96ef84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x4522a5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96eab8, 4)` | Signed integer less-than (<) |
| 22 | `0x4522a5` | **CBRANCH** | `` | `(ram, 0x4522c7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4522a7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x977b7e, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4522ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x977b7c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x4522b5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x4522b8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 27 | `0x4522b8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x4522b8` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 29 | `0x4522b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 30 | `0x4522b8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4522bf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer addition |
| 32 | `0x4522bf` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 33 | `0x4522bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 34 | `0x4522bf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4522c7` | **MULTIEQUAL** | `(unique, 0x10000126, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4522cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3548, 4)` | Integer addition |
| 37 | `0x4522cc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x4522cc` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x4522cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (ram, 0x96ef88, 4)` | Store value to memory address |
| 40 | `0x4522cc` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4522cc` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4522cc` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4522cc` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4522cc` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4522cc` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4522cc` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4522cc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4522d9` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x96ef80, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x4522e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 50 | `0x4522e2` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4522e2` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4522e2` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4522e2` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4522e2` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4522e2` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4522e2` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4522e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4522ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 59 | `0x4522ed` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x4522ed` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 61 | `0x4522ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x4522ed` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4522ed` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4522ed` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4522ed` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4522ed` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4522ed` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4522ed` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4522ed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4522fd` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x452301` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96ef80, 4)` | Signed integer less-than (<) |
| 72 | `0x452301` | **CBRANCH** | `` | `(ram, 0x4524cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x452307` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x452310` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x452310` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x452310` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x452310` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x452310` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x452310` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x452310` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x452310` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x452310` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x452310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x452323` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 85 | `0x452323` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x452323` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 87 | `0x452323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 88 | `0x452323` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x452331` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 90 | `0x452339` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 91 | `0x452339` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x452339` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x452339` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x452339` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x452339` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x452339` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x452339` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x452339` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x452344` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x452344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 101 | `0x452344` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x452344` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x452344` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x452344` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x452344` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x452344` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x452344` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x452344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x452348` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 110 | `0x452348` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x452348` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x452348` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x452348` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x452348` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x452348` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x452348` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x452348` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x452353` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| 119 | `0x452353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 120 | `0x452353` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x452353` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x452353` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x452353` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x452353` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x452353` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x452353` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x452353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x452357` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 129 | `0x452357` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x452357` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x452357` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x452357` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x452357` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x452357` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x452357` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x452357` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x45235c` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 138 | `0x45235c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 139 | `0x45235c` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x45235c` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45235c` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45235c` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45235c` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45235c` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45235c` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45235c` | **COPY** | `(unique, 0x1000018d, 4)` | `(ram, 0x96ef84, 4)` | Direct copy/assignment of a value |
| 147 | `0x45235c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x452366` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 149 | `0x452366` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x452366` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 151 | `0x452366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 152 | `0x452366` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x45236d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x45236d` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 155 | `0x45236d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x14, 2)` | Store value to memory address |
| 156 | `0x45236d` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x45236d` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45236d` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45236d` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45236d` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45236d` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45236d` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45236d` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45236d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x452372` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 166 | `0x452372` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 167 | `0x452372` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x452376` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000070, 2), (const, 0x40, 2)` | Integer addition |
| | | | | | |
| 169 | `0x452379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 2)` | Store value to memory address |
| 170 | `0x452379` | **SUBPIECE** | `(unique, 0x10000070, 2)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x452379` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x452379` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x452379` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x452379` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x452379` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x452379` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x452379` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x452381` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 179 | `0x452381` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x452381` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 181 | `0x452381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 182 | `0x452381` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x452388` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer addition |
| 184 | `0x452388` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 185 | `0x452388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x452388` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x452388` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x452388` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x452388` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x452388` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x452388` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x452388` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x452388` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x452393` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 195 | `0x452393` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x452393` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 197 | `0x452393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 198 | `0x452393` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x45239e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer addition |
| 200 | `0x45239e` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 201 | `0x45239e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 202 | `0x45239e` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45239e` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45239e` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45239e` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x45239e` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45239e` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45239e` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45239e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4523a8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 211 | `0x4523a8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x4523a8` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 213 | `0x4523a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 214 | `0x4523a8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4523af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 216 | `0x4523af` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 217 | `0x4523af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 218 | `0x4523af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4523b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 220 | `0x4523b3` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 221 | `0x4523b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4523b7` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 223 | `0x4523ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 224 | `0x4523ba` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4523ba` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4523ba` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4523ba` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4523ba` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4523ba` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4523ba` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x4523c2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 232 | `0x4523c2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 233 | `0x4523c2` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 234 | `0x4523c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 235 | `0x4523c2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4523c9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 237 | `0x4523c9` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 238 | `0x4523c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4523cd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 240 | `0x4523cd` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 241 | `0x4523cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 242 | `0x4523cd` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4523cd` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4523cd` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4523cd` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4523cd` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4523cd` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4523cd` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x4523d5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 250 | `0x4523d5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 251 | `0x4523d5` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 252 | `0x4523d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 253 | `0x4523d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4523dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 255 | `0x4523dc` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 256 | `0x4523dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4523e0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x4523e0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 259 | `0x4523e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 260 | `0x4523e0` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4523e0` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4523e0` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4523e0` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4523e0` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4523e0` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4523e0` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x4523e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 268 | `0x4523e9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 269 | `0x4523e9` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 270 | `0x4523e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 271 | `0x4523e9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4523f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 273 | `0x4523f0` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 274 | `0x4523f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 275 | `0x4523f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4523f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 277 | `0x4523f4` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 278 | `0x4523f4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4523f8` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 280 | `0x4523fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 281 | `0x4523fb` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4523fb` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4523fb` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4523fb` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4523fb` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4523fb` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4523fb` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x452403` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 289 | `0x452403` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 290 | `0x452403` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 291 | `0x452403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 292 | `0x452403` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x45240a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 294 | `0x45240a` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 295 | `0x45240a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x45240e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 297 | `0x45240e` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 298 | `0x45240e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 299 | `0x45240e` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45240e` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45240e` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x45240e` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x45240e` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x45240e` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45240e` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x452416` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 307 | `0x452416` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 308 | `0x452416` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 309 | `0x452416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 310 | `0x452416` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x45241d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 312 | `0x45241d` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 313 | `0x45241d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x452421` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 315 | `0x452421` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 316 | `0x452421` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 317 | `0x452421` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x452421` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x452421` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x452421` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x452421` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x452421` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x452421` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x45242a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 325 | `0x45242a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 326 | `0x45242a` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 327 | `0x45242a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 328 | `0x45242a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x452431` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 330 | `0x452431` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 331 | `0x452431` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 332 | `0x452431` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x452435` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 334 | `0x452435` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x452435` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x96ec40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x45243b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 337 | `0x45243b` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 338 | `0x45243b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x45243f` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 340 | `0x452442` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 341 | `0x452444` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 342 | `0x452447` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 343 | `0x452449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 344 | `0x452449` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x452449` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x452449` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x452449` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x452449` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x452449` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x452449` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x452451` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 352 | `0x452451` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 353 | `0x452451` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 354 | `0x452451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 355 | `0x452451` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x452458` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 357 | `0x452458` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 358 | `0x452458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 359 | `0x452458` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x45245c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 361 | `0x45245c` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 362 | `0x45245c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x452460` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 364 | `0x452463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 365 | `0x452463` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x452463` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x452463` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x452463` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x452463` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x452463` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x452463` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x45246b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 373 | `0x45246b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 374 | `0x45246b` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 375 | `0x45246b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 376 | `0x45246b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x452472` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer addition |
| 378 | `0x452472` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 379 | `0x452472` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x452476` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 381 | `0x452476` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xcf, 1)` | Bitwise AND |
| 382 | `0x452476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 383 | `0x452476` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x452476` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x452476` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x452476` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x452476` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x452476` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x452476` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x45247e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 391 | `0x45247e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 392 | `0x45247e` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 393 | `0x45247e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 394 | `0x45247e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x452485` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 396 | `0x452485` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 397 | `0x452485` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x452489` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 399 | `0x452489` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf, 1)` | Bitwise OR |
| 400 | `0x452489` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 401 | `0x452489` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x452489` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x452489` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x452489` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x452489` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x452489` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x452489` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x452492` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 409 | `0x452492` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 410 | `0x452492` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 411 | `0x452492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 412 | `0x452492` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x452499` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 414 | `0x452499` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 415 | `0x452499` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 416 | `0x452499` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x45249d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer addition |
| 418 | `0x45249d` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 419 | `0x45249d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x4524a1` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 421 | `0x4524a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 422 | `0x4524a4` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4524a4` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4524a4` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4524a4` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4524a4` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4524a4` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4524a4` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x4524ac` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 430 | `0x4524ac` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 431 | `0x4524ac` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 432 | `0x4524ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 433 | `0x4524ac` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4524b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 435 | `0x4524b3` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 436 | `0x4524b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7ffe, 2)` | Store value to memory address |
| 437 | `0x4524b3` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4524b3` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4524b3` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4524b3` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4524b3` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4524b3` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4524b3` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4524b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x4524c0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 446 | `0x4524c1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 447 | `0x4524c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0x96ef80, 4)` | Signed integer less-than (<) |
| 448 | `0x4524c6` | **CBRANCH** | `` | `(ram, 0x452310, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4524cc` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4524cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4524cc` | **COPY** | `(unique, 0x10000189, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x4524d0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96ef80, 4)` | Signed integer less-than (<) |
| 459 | `0x4524d0` | **CBRANCH** | `` | `(ram, 0x452538, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x4524d2` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x4524d2` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4524da` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x4524e0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x4524e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4524e0` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4524e0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x4524e2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4524e2` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x4524e6` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (register, 0x14, 4)` | Integer addition |
| 482 | `0x4524e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 483 | `0x4524e6` | **CAST** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 484 | `0x4524e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x4524e9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 486 | `0x4524eb` | **CBRANCH** | `` | `(ram, 0x452522, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x4524ed` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 488 | `0x4524f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x4524f5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| 490 | `0x4524f5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000014f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 491 | `0x4524f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 492 | `0x4524f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 493 | `0x4524f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4524f5` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 495 | `0x4524f5` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x4524f5` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 497 | `0x4524fc` | **CBRANCH** | `` | `(ram, 0x452522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x4524fe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 499 | `0x452502` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 500 | `0x452502` | **CBRANCH** | `` | `(ram, 0x4524f5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x452504` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x452506` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| 503 | `0x452506` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000153, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 504 | `0x452506` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 505 | `0x452506` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000265, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 506 | `0x452506` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x452506` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x452506` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 509 | `0x452506` | **CAST** | `(unique, 0x10000265, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x45250e` | **CBRANCH** | `` | `(ram, 0x452518, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x452510` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 512 | `0x452514` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 513 | `0x452514` | **CBRANCH** | `` | `(ram, 0x452506, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x45251b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| 515 | `0x45251b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000157, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 516 | `0x45251b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0xc, 1)` | Store value to memory address |
| 517 | `0x45251b` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x45251b` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x45251b` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x45251b` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x45251b` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x45251b` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x45251b` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45251b` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x45251b` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 526 | `0x452522` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 527 | `0x452522` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4), (ram, 0x96eab8, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x452522` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4), (ram, 0x96ef80, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x452522` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4), (ram, 0x96ef84, 4...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x452522` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4), (ram, 0x96ef88, 4...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x452522` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1), (ram, 0x96f031, 1...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x452522` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2), (ram, 0x977b7c, 2...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x452522` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2), (ram, 0x977b7e, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x452526` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 535 | `0x452526` | **CBRANCH** | `` | `(ram, 0x4524e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x45252c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 537 | `0x45252d` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (const, 0x6, 4)` | Integer addition |
| 538 | `0x45252d` | **CAST** | `(unique, 0x10000266, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 539 | `0x45252d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x452536` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000189, 4)` | Signed integer less-than (<) |
| 541 | `0x452536` | **CBRANCH** | `` | `(ram, 0x4524e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x452538` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x452538` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x452538` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x452538` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x452538` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x452538` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x452538` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x452538` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x45253c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x452540` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000189, 4)` | Signed integer less-than (<) |
| 552 | `0x452540` | **CBRANCH** | `` | `(ram, 0x45257f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x452540` | **COPY** | `(unique, 0x1000019d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x452542` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x96eac1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x452547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 556 | `0x452547` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x452547` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x452547` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000189, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x452547` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x45254a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 561 | `0x45254c` | **CBRANCH** | `` | `(ram, 0x45254f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x45254e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 563 | `0x45254f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 564 | `0x45254f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 565 | `0x45254f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x452552` | **CBRANCH** | `` | `(ram, 0x452555, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x452554` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 568 | `0x452555` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 569 | `0x452555` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x452555` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x452558` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 572 | `0x45255a` | **CBRANCH** | `` | `(ram, 0x45255d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x45255c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 574 | `0x45255d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x45255d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x45255d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 577 | `0x452560` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 578 | `0x452562` | **CBRANCH** | `` | `(ram, 0x452565, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x452564` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 580 | `0x452565` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x452565` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x452565` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 583 | `0x452568` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 584 | `0x45256a` | **CBRANCH** | `` | `(ram, 0x45256d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x45256c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 586 | `0x45256d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 587 | `0x45256d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x45256d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x452570` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 590 | `0x452572` | **CBRANCH** | `` | `(ram, 0x452575, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x452574` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 592 | `0x452575` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 593 | `0x452575` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 594 | `0x452578` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 595 | `0x452578` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x452579` | **CBRANCH** | `` | `(ram, 0x452547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 597 | `0x452579` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x45257f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Integer addition |
| 599 | `0x45257f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x45257f` | **COPY** | `(unique, 0x10000191, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x452585` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6800, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 602 | `0x45258f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (unique, 0x6d00, 4), (const, 0x0, 4)` | Direct function call |
| 603 | `0x45258f` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x45258f` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x45258f` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x45258f` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x45258f` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x45258f` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x45258f` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x45258f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x45258f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x45259a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x45259e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb44, 4)` | Integer addition |
| 614 | `0x45259e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 615 | `0x45259e` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 616 | `0x45259e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 617 | `0x45259e` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x45259e` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x45259e` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x45259e` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x45259e` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x45259e` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x45259e` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x45259e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x4525a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 626 | `0x4525a5` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4525a5` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4525a5` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4525a5` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4525a5` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4525a5` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4525a5` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4525a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4525a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x4525b2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc64, 4)` | Integer addition |
| 636 | `0x4525b2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 637 | `0x4525b2` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 638 | `0x4525b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 639 | `0x4525b2` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4525b2` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4525b2` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4525b2` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4525b2` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4525b2` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4525b2` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4525b2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x4525b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 648 | `0x4525b9` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4525b9` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4525b9` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4525b9` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4525b9` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4525b9` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4525b9` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4525b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4525b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x4525c4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd84, 4)` | Integer addition |
| 658 | `0x4525c4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 659 | `0x4525c4` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 660 | `0x4525c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 661 | `0x4525c4` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4525c4` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4525c4` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4525c4` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4525c4` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4525c4` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4525c4` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4525c4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x4525d5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x4525d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96ef80, 4)` | Signed integer less-than (<) |
| 671 | `0x4525d9` | **CBRANCH** | `` | `(ram, 0x45267b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x4525e1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x4525e5` | **PTRSUB** | `(unique, 0x1000027a, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x4525e5` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x4525f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4525f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000191, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4525f0` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4525f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4525f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4525f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4525f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 688 | `0x4525f6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 689 | `0x4525f6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 690 | `0x4525f6` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 691 | `0x4525f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 692 | `0x4525f6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x4525fd` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 694 | `0x452602` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 695 | `0x452602` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 696 | `0x452602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 697 | `0x452602` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x452602` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x452602` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x452602` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x452602` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x452602` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x452602` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x452602` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x45260d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 706 | `0x45260d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 707 | `0x45260d` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 708 | `0x45260d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 709 | `0x45260d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x452614` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 711 | `0x452614` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 712 | `0x452614` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 713 | `0x452614` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x452618` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 715 | `0x452618` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 716 | `0x452618` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x45261c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 718 | `0x45261f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 719 | `0x45261f` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x45261f` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x45261f` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x45261f` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x45261f` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x45261f` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x45261f` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x452621` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x452623` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x452623` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x452623` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x452623` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x452623` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x452623` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x452623` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x452623` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x452623` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x452623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x452623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x452623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 739 | `0x452627` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (register, 0x18, 4)` | Integer addition |
| 740 | `0x452627` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 741 | `0x452627` | **CAST** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 742 | `0x452627` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x45262a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 744 | `0x45262c` | **CBRANCH** | `` | `(ram, 0x452650, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 745 | `0x45262c` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x452634` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 747 | `0x45263a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 748 | `0x45263e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ef84, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 749 | `0x452644` | **CALL** | `` | `(ram, 0x450fb0, 8), (unique, 0x6600, 4), (register, 0xc, ...` | Direct function call |
| 750 | `0x452644` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x452644` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x452644` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x452644` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x452644` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x452644` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x452644` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x452644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x452644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x452644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x45264d` | **COPY** | `(unique, 0x10000199, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x452650` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 762 | `0x452650` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x452650` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x452650` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x452650` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x452650` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x452650` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x452650` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x452650` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x452650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x452650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x452650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x452654` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 774 | `0x452654` | **CBRANCH** | `` | `(ram, 0x452623, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x452664` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 776 | `0x452665` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 777 | `0x452668` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000029a, 4), (const, 0x6, 4)` | Integer addition |
| 778 | `0x452668` | **CAST** | `(unique, 0x1000029a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 779 | `0x452668` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)