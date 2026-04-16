# P-code Listing: `FUN_005bccd0`

> **Function:** `FUN_005bccd0` | **Entry:** `0x5bccd0` | **Total ops:** 520

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| long | long | — |
| double | double | — |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bccdc` | **COPY** | `(unique, 0x100002b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bccde` | **CALL** | `(unique, 0x10000327, 4)` | `(ram, 0x538900, 8), (unique, 0x100002f3, 4), (unique, 0x1...` | Direct function call |
| 2 | `0x5bccde` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bccde` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bccde` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bccde` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bccde` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bccde` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bccde` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bccde` | **COPY** | `(unique, 0x100002f3, 4)` | `(const, 0x86a8cc, 4)` | Direct copy/assignment of a value |
| 16 | `0x5bccde` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5bcce6` | **CALL** | `(unique, 0x1000032b, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bcce6` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bcce6` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bcce6` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bcce6` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bcce6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5bccee` | **INT_NOTEQUAL** | `(unique, 0x100002f7, 1)` | `(unique, 0x100002f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5bccf0` | **CBRANCH** | `` | `(ram, 0x5bcf09, 1), (unique, 0x100002f7, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x100002f8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x100002fc, 4)` | `(ram, 0x8a5a80, 4), (ram, 0x8a5a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000304, 4)` | `(ram, 0x8d5150, 4), (ram, 0x8d5150, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000308, 4)` | `(ram, 0x8d5154, 4), (ram, 0x8d5154, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x1000030c, 4)` | `(ram, 0x8d5158, 4), (ram, 0x8d5158, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000310, 4)` | `(ram, 0x8d515c, 4), (ram, 0x8d515c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000314, 4)` | `(ram, 0x8d5168, 4), (ram, 0x8d5168, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000318, 4)` | `(ram, 0x8d516c, 4), (ram, 0x8d516c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x1000031c, 4)` | `(ram, 0x8d5170, 4), (ram, 0x8d5170, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000320, 1)` | `(ram, 0x96f016, 1), (ram, 0x96f016, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000321, 4)` | `(ram, 0xba6784, 4), (ram, 0xba6784, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000325, 1)` | `(ram, 0xc402cc, 1), (ram, 0xc402cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5bccf0` | **MULTIEQUAL** | `(unique, 0x10000326, 1)` | `(unique, 0x100002b0, 1), (unique, 0x100002ae, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5bcd00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x5bcd02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5bcd05` | **CBRANCH** | `` | `(ram, 0x5bcef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5bcd0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5bcd0d` | **CBRANCH** | `` | `(ram, 0x5bcef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5bcd19` | **CALL** | `(unique, 0x1000032f, 4)` | `(ram, 0x82244b, 8), (unique, 0x100002f8, 4), (unique, 0x1...` | Direct function call |
| 53 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(unique, 0x100002fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(unique, 0x10000300, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(unique, 0x10000304, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(unique, 0x10000308, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(unique, 0x1000030c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(unique, 0x10000310, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(unique, 0x10000314, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(unique, 0x10000318, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5bcd19` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(unique, 0x1000031c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5bcd19` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(unique, 0x10000320, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5bcd19` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(unique, 0x10000321, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5bcd19` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(unique, 0x10000325, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bcd19` | **PTRSUB** | `(unique, 0x100002eb, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bcd19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5bcd27` | **CALL** | `(unique, 0x10000333, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002ef, 4)` | Direct function call |
| 68 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bcd27` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bcd27` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bcd27` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bcd27` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bcd27` | **PTRSUB** | `(unique, 0x100002ef, 4)` | `(const, 0x0, 4), (const, 0x86a8c8, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bcd27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5bcd34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 83 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bcd34` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5bcd34` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5bcd34` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bcd34` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bcd34` | **COPY** | `(unique, 0x100002e7, 4)` | `(const, 0x86a8c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5bcd3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x5bcd3e` | **CBRANCH** | `` | `(ram, 0x5bcd5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5bcd42` | **CBRANCH** | `` | `(ram, 0x5bcd5a, 1), (unique, 0x10000326, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5bcd45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 100 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5bcd45` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bcd45` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bcd45` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bcd45` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5bcd4d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 113 | `0x5bcd55` | **BRANCH** | `` | `(ram, 0x5bcef6, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x5bcd60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 115 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5bcd60` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5bcd60` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5bcd60` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5bcd60` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5bcd60` | **COPY** | `(unique, 0x100002e3, 4)` | `(const, 0x86a8b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5bcd68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5bcd6a` | **CBRANCH** | `` | `(ram, 0x5bcd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5bcd6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5bcd6d` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5bcd6d` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5bcd6d` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5bcd75` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 144 | `0x5bcd7d` | **COPY** | `(unique, 0x100002af, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5bcd7f` | **BRANCH** | `` | `(ram, 0x5bcef6, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x5bcd8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 147 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5bcd8a` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5bcd8a` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5bcd8a` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5bcd8a` | **COPY** | `(unique, 0x100002df, 4)` | `(const, 0x86a8a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5bcd92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x5bcd94` | **CBRANCH** | `` | `(ram, 0x5bcda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5bcd97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 163 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5bcd97` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5bcd97` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5bcd97` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5bcd97` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5bcda1` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x5bcdac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 177 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5bcdac` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5bcdac` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5bcdac` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5bcdac` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5bcdac` | **COPY** | `(unique, 0x100002db, 4)` | `(const, 0x86a894, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5bcdb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x5bcdb6` | **CBRANCH** | `` | `(ram, 0x5bcdc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5bcdb8` | **COPY** | `(ram, 0x96f016, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5bcdbf` | **BRANCH** | `` | `(ram, 0x5bcef6, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x5bcdca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 195 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5bcdca` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5bcdca` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5bcdca` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5bcdca` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5bcdca` | **COPY** | `(unique, 0x100002d7, 4)` | `(const, 0x86a880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5bcdd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x5bcdd4` | **CBRANCH** | `` | `(ram, 0x5bcde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x5bcdd7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 211 | `0x5bcdd7` | **FLOAT2FLOAT** | `(unique, 0x100001ee, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 212 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5bcdd7` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5bcdd7` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5bcdd7` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x5bcde2` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x5bcded` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 226 | `0x5bcded` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5bcded` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5bcded` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5bcded` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5bcded` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5bcded` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5bcded` | **COPY** | `(unique, 0x100002d3, 4)` | `(const, 0x86a86c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5bcdf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x5bcdf7` | **CBRANCH** | `` | `(ram, 0x5bce0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x5bcdfa` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 242 | `0x5bcdfa` | **FLOAT2FLOAT** | `(unique, 0x10000206, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 243 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bcdfa` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bcdfa` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bcdfa` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x5bce05` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x5bce10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 257 | `0x5bce10` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5bce10` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5bce10` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5bce10` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5bce10` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5bce10` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5bce10` | **COPY** | `(unique, 0x100002cf, 4)` | `(const, 0x86a858, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x5bce18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x5bce1a` | **CBRANCH** | `` | `(ram, 0x5bce2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x5bce1d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 273 | `0x5bce1d` | **FLOAT2FLOAT** | `(unique, 0x1000021e, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 274 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5bce1d` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5bce1d` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5bce1d` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5bce1d` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x5bce28` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x5bce33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 288 | `0x5bce33` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5bce33` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5bce33` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bce33` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bce33` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bce33` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bce33` | **COPY** | `(unique, 0x100002cb, 4)` | `(const, 0x86a84c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x5bce3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x5bce3d` | **CBRANCH** | `` | `(ram, 0x5bce4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5bce40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 304 | `0x5bce40` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5bce40` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bce40` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5bce40` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5bce40` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5bce40` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x5bce4a` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x5bce55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 318 | `0x5bce55` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5bce55` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5bce55` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5bce55` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5bce55` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5bce55` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5bce55` | **COPY** | `(unique, 0x100002c7, 4)` | `(const, 0x86a840, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x5bce5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x5bce5f` | **CBRANCH** | `` | `(ram, 0x5bce71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5bce62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 334 | `0x5bce62` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5bce62` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5bce62` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5bce62` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5bce62` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5bce62` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x5bce6c` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x5bce77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 348 | `0x5bce77` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5bce77` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5bce77` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5bce77` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5bce77` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5bce77` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5bce77` | **COPY** | `(unique, 0x100002c3, 4)` | `(const, 0x86a838, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x5bce7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x5bce81` | **CBRANCH** | `` | `(ram, 0x5bce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x5bce84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 364 | `0x5bce84` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5bce84` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bce84` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bce84` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bce84` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5bce84` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x5bce8e` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x5bce96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 378 | `0x5bce96` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bce96` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5bce96` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bce96` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bce96` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bce96` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5bce96` | **COPY** | `(unique, 0x100002bf, 4)` | `(const, 0x86a82c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x5bce9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x5bcea0` | **CBRANCH** | `` | `(ram, 0x5bceaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5bcea3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 394 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bcea3` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bcea3` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5bcea3` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5bcea3` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x5bcead` | **BRANCH** | `` | `(ram, 0x5bcef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x5bceb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 408 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bceb5` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bceb5` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5bceb5` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5bceb5` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5bceb5` | **COPY** | `(unique, 0x100002bb, 4)` | `(const, 0x86a81c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x5bcebd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x5bcebf` | **CBRANCH** | `` | `(ram, 0x5bced6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x5bcec2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 424 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bcec2` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5bcec2` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5bcec2` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5bcec2` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x5bceca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x5bced4` | **BRANCH** | `` | `(ram, 0x5bcef6, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x5bcedc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 439 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bcedc` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bcedc` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bcedc` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bcedc` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bcedc` | **COPY** | `(unique, 0x100002b7, 4)` | `(const, 0x86a808, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x5bcee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x5bcee6` | **CBRANCH** | `` | `(ram, 0x5bcef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x5bcee9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 455 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5bcee9` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5bcee9` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5bcee9` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5bcee9` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8a5a80, 4)` | `(unique, 0x100002fc, 4), (unique, 0x100002fc, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000300, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d5150, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000304, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d5154, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000308, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d5158, 4)` | `(unique, 0x1000030c, 4), (unique, 0x1000030c, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d515c, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000310, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d5168, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000314, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d516c, 4)` | `(unique, 0x10000318, 4), (unique, 0x10000318, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x8d5170, 4)` | `(unique, 0x1000031c, 4), (unique, 0x1000031c, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0x96f016, 1)` | `(unique, 0x10000320, 1), (unique, 0x10000320, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0xba6784, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000321, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5bcef6` | **MULTIEQUAL** | `(ram, 0xc402cc, 1)` | `(unique, 0x10000325, 1), (unique, 0x10000325, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5bcef6` | **MULTIEQUAL** | `(unique, 0x100002ae, 1)` | `(unique, 0x10000326, 1), (unique, 0x10000326, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x5bcef7` | **CALL** | `(unique, 0x10000337, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 481 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bcef7` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5bcef7` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5bcef7` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5bcef7` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5bcef7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x5bcf0a` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 495 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8a5a80, 4)` | `(unique, 0x100002fc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(unique, 0x10000300, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d5150, 4)` | `(unique, 0x10000304, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d5154, 4)` | `(unique, 0x10000308, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d5158, 4)` | `(unique, 0x1000030c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d515c, 4)` | `(unique, 0x10000310, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d5168, 4)` | `(unique, 0x10000314, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d516c, 4)` | `(unique, 0x10000318, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x8d5170, 4)` | `(unique, 0x1000031c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5bcf0a` | **INDIRECT** | `(ram, 0x96f016, 1)` | `(unique, 0x10000320, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5bcf0a` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(unique, 0x10000321, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5bcf0a` | **INDIRECT** | `(ram, 0xc402cc, 1)` | `(unique, 0x10000325, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x5bcf14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 508 | `0x5bcf14` | **COPY** | `(ram, 0x8a5a80, 4)` | `(ram, 0x8a5a80, 4)` | Direct copy/assignment of a value |
| 509 | `0x5bcf14` | **COPY** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4)` | Direct copy/assignment of a value |
| 510 | `0x5bcf14` | **COPY** | `(ram, 0x8d5150, 4)` | `(ram, 0x8d5150, 4)` | Direct copy/assignment of a value |
| 511 | `0x5bcf14` | **COPY** | `(ram, 0x8d5154, 4)` | `(ram, 0x8d5154, 4)` | Direct copy/assignment of a value |
| 512 | `0x5bcf14` | **COPY** | `(ram, 0x8d5158, 4)` | `(ram, 0x8d5158, 4)` | Direct copy/assignment of a value |
| 513 | `0x5bcf14` | **COPY** | `(ram, 0x8d515c, 4)` | `(ram, 0x8d515c, 4)` | Direct copy/assignment of a value |
| 514 | `0x5bcf14` | **COPY** | `(ram, 0x8d5168, 4)` | `(ram, 0x8d5168, 4)` | Direct copy/assignment of a value |
| 515 | `0x5bcf14` | **COPY** | `(ram, 0x8d516c, 4)` | `(ram, 0x8d516c, 4)` | Direct copy/assignment of a value |
| 516 | `0x5bcf14` | **COPY** | `(ram, 0x8d5170, 4)` | `(ram, 0x8d5170, 4)` | Direct copy/assignment of a value |
| 517 | `0x5bcf14` | **COPY** | `(ram, 0x96f016, 1)` | `(ram, 0x96f016, 1)` | Direct copy/assignment of a value |
| 518 | `0x5bcf14` | **COPY** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4)` | Direct copy/assignment of a value |
| 519 | `0x5bcf14` | **COPY** | `(ram, 0xc402cc, 1)` | `(ram, 0xc402cc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |