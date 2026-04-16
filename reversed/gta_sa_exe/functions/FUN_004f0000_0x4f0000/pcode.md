_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004f0000`

> **Function:** `FUN_004f0000` | **Entry:** `0x4f0000` | **Total ops:** 2063

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8820` | `0x4d8820` | — | [method.md](../FUN_004d8820_0x4d8820/method.md) | No |
| `FUN_004d8e90` | `0x4d8e90` | — | [method.md](../FUN_004d8e90_0x4d8e90/method.md) | No |
| `FUN_004d8eb0` | `0x4d8eb0` | — | [method.md](../FUN_004d8eb0_0x4d8eb0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d88e0` | `0x4d88e0` | — | [method.md](../FUN_004d88e0_0x4d88e0/method.md) | No |
| `FUN_004ef880` | `0x4ef880` | — | [method.md](../FUN_004ef880_0x4ef880/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_004eff50` | `0x4eff50` | — | [method.md](../FUN_004eff50_0x4eff50/method.md) | No |
| `FUN_004efa10` | `0x4efa10` | — | [method.md](../FUN_004efa10_0x4efa10/method.md) | No |
| `FUN_004d7e40` | `0x4d7e40` | — | [method.md](../FUN_004d7e40_0x4d7e40/method.md) | No |
| `FUN_00561ad0` | `0x561ad0` | — | [method.md](../FUN_00561ad0_0x561ad0/method.md) | No |
| `FUN_004d86b0` | `0x4d86b0` | — | [method.md](../FUN_004d86b0_0x4d86b0/method.md) | No |
| `thunk_FUN_00402182` | `0x4d8870` | — | [method.md](../thunk_FUN_00402182_0x4d8870/method.md) | No |
| `FUN_004d80b0` | `0x4d80b0` | — | [method.md](../FUN_004d80b0_0x4d80b0/method.md) | No |
| `FUN_004d8920` | `0x4d8920` | — | [method.md](../FUN_004d8920_0x4d8920/method.md) | No |
| `FUN_004d8960` | `0x4d8960` | — | [method.md](../FUN_004d8960_0x4d8960/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| ushort | ushort | — |
| char | char | — |
| short | short | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0008` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f000a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4f000e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4f0016` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f001e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f0026` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x4f0026` | **CBRANCH** | `` | `(ram, 0x4f0047, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f0028` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f0030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000929, 4)` | Load value from memory address |
| 9 | `0x4f0030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4f0030` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4f0030` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4f0030` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4f0030` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f0036` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 20 | `0x4f0037` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x4f0037` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x4f0037` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x4f0037` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f0037` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f0037` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f0037` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f0037` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f0037` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f0037` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f003d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 31 | `0x4f003d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x4f0040` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x4f0045` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000931, 4)` | Signed integer less-than (<) |
| 34 | `0x4f0045` | **CBRANCH** | `` | `(ram, 0x4f0030, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4f0045` | **CAST** | `(unique, 0x10000931, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4f0047` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4f0047` | **COPY** | `(unique, 0x100008f9, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4f004c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4f004e` | **CBRANCH** | `` | `(ram, 0x4f00a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4f0055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4f0057` | **CBRANCH** | `` | `(ram, 0x4f00a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4f0059` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x10000935, 4), (const, 0x8cb5, 4)` | Integer addition |
| 48 | `0x4f0059` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4f0059` | **CAST** | `(unique, 0x10000935, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x4f0059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f005f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4f0061` | **CBRANCH** | `` | `(ram, 0x4f00a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4f0091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000094d, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 54 | `0x4f0091` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f0091` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f0091` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f0091` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f0091` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4f0091` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4f0091` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4658, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4f0091` | **CAST** | `(unique, 0x1000094d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4f0097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000951, 4), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4f0097` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f0097` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4f0097` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f0097` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f0097` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4f0097` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f0097` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x465a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4f0097` | **CAST** | `(unique, 0x10000951, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4f009e` | **BRANCH** | `` | `(ram, 0x4f00e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x4f00a0` | **LOAD** | `(unique, 0x100008c1, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x4f00a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x465a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4f00a0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008c1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x4f00a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4f00ad` | **CBRANCH** | `` | `(ram, 0x4f00c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4f00af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000093d, 4)` | Load value from memory address |
| 78 | `0x4f00af` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4658, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4f00af` | **CAST** | `(unique, 0x1000093d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4f00b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000941, 4), (unique, 0x17...` | Store value to memory address |
| 81 | `0x4f00b5` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4f00b5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f00b5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f00b5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4f00b5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4f00b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4f00b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x465c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4f00b5` | **CAST** | `(unique, 0x10000941, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4f00c3` | **BRANCH** | `` | `(ram, 0x4f00d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x4f00d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000945, 4), (unique, 0x10...` | Store value to memory address |
| 91 | `0x4f00d5` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4f00d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4f00d5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4f00d5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4f00d5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4f00d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1227, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4f00d5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4f00d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4658, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4f00d5` | **CAST** | `(unique, 0x10000945, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4f00db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000949, 4), (const, 0x1, 1)` | Store value to memory address |
| 106 | `0x4f00db` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4f00db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4f00db` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4f00db` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4f00db` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4f00db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4f00db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x465a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4f00db` | **CAST** | `(unique, 0x10000949, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4f00e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000955, 4)` | Load value from memory address |
| 115 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4f00e2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4f00e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4f00e2` | **CAST** | `(unique, 0x10000955, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4f00ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4f00ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4f00f5` | **CALL** | `` | `(ram, 0x4d8820, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 126 | `0x4f00f5` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f00f5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f00f5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4f00f5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4f00f5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4f00f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f00f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f00f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f00f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4f00fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4400, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4f0106` | **CALL** | `` | `(ram, 0x4d8e90, 8), (unique, 0x6800, 4)` | Direct function call |
| 137 | `0x4f0106` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f0106` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f0106` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f0106` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f0106` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f0106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f0106` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4f0106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4f0106` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4f010b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x452c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4f0117` | **CALL** | `` | `(ram, 0x4d8eb0, 8), (unique, 0x6800, 4)` | Direct function call |
| 148 | `0x4f0117` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4f0117` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4f0117` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4f0117` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f0117` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f0117` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4f0117` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4f0117` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f0117` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x4f011c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2d, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4f011f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4f0124` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4f0124` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 161 | `0x4f0124` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4f0124` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4f0124` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4f0124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4f0124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4f0124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4f0124` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x4f0129` | **CBRANCH** | `` | `(ram, 0x4f0162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4f012b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4f012b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 176 | `0x4f012b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x4f0130` | **CBRANCH** | `` | `(ram, 0x4f0162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4f0132` | **LOAD** | `(unique, 0x100008c3, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 179 | `0x4f0132` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008c3, 2), (const, 0x20, 2)` | Bitwise AND |
| 180 | `0x4f0132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x4f0135` | **CBRANCH** | `` | `(ram, 0x4f0162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4f0137` | **LOAD** | `(unique, 0x100008c5, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 183 | `0x4f0137` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 184 | `0x4f0137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000959, 4), (unique, 0xa1...` | Store value to memory address |
| 185 | `0x4f0137` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4f0137` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f0137` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f0137` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f0137` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4f0137` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f0137` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x100008c5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 192 | `0x4f0137` | **CAST** | `(unique, 0x10000959, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4f013a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4f013a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 195 | `0x4f013a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x4f013f` | **CBRANCH** | `` | `(ram, 0x4f0162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4f0159` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 198 | `0x4f0159` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4f0159` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4f0159` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f0159` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f0159` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f0159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4f0159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4f0159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4f0159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4f015e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 208 | `0x4f015e` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4f015e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4f015e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4f015e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4f015e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4f015e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4f015e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4f0162` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4f0162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4f0162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4f0162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x4f0165` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x4f0168` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 226 | `0x4f0168` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x4f0169` | **CBRANCH** | `` | `(ram, 0x4f0124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4f016b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4f016d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x4f0170` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 231 | `0x4f0170` | **CBRANCH** | `` | `(ram, 0x4f01d7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4f0172` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x4f0174` | **BRANCH** | `` | `(ram, 0x4f0180, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x4f0180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000095d, 4)` | Load value from memory address |
| 235 | `0x4f0180` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4f0180` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4f0180` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x4f0180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4f0180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x4f0180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4f0180` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4f0180` | **CAST** | `(unique, 0x1000095d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4f0186` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 249 | `0x4f0186` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 250 | `0x4f0186` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 251 | `0x4f0186` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4f018a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x4f018e` | **CBRANCH** | `` | `(ram, 0x4f01cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4f0190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000965, 4)` | Load value from memory address |
| 255 | `0x4f0190` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4f0190` | **CAST** | `(unique, 0x10000965, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4f0196` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 258 | `0x4f0196` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 259 | `0x4f0196` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 260 | `0x4f0196` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x4f019a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 262 | `0x4f01a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 263 | `0x4f01a0` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f01a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f01a0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f01a0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f01a0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4f01a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4f01a0` | **INT_MULT** | `(unique, 0x100004fc, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer multiplication |
| 270 | `0x4f01a0` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x100004fc, 4), (const, 0x30, 4)` | Integer addition |
| 271 | `0x4f01a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000500, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x4f01a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000096d, 4)` | Load value from memory address |
| 273 | `0x4f01a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4f01a5` | **CAST** | `(unique, 0x1000096d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4f01ab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 276 | `0x4f01ab` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 277 | `0x4f01ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 278 | `0x4f01ab` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x4f01ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4f01b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 281 | `0x4f01b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 282 | `0x4f01b2` | **INT_MULT** | `(unique, 0x1000050c, 4)` | `(register, 0x8, 4), (const, 0x3a, 4)` | Integer multiplication |
| 283 | `0x4f01b2` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x1000050c, 4), (const, 0x36, 4)` | Integer addition |
| 284 | `0x4f01b2` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000510, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x4f01b8` | **CBRANCH** | `` | `(ram, 0x4f01cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x4f01bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4f01bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x4f01c7` | **CALL** | `` | `(ram, 0x4d88e0, 8), (unique, 0x17100, 2), (register, 0x1c...` | Direct function call |
| 289 | `0x4f01c7` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4f01c7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4f01c7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4f01c7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4f01c7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4f01c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4f01c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4f01c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4f01c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x4f01cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 299 | `0x4f01cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 300 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4f01cc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4f01cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4f01cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4f01cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x4f01cf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 310 | `0x4f01d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4f01d0` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 312 | `0x4f01d5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000975, 4)` | Signed integer less-than (<) |
| 313 | `0x4f01d5` | **CBRANCH** | `` | `(ram, 0x4f0180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4f01d5` | **CAST** | `(unique, 0x10000975, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4f01d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4f01d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4f01d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4f01d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4f01d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4400, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x4f01e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4f01e4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4f01f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x4f01f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 329 | `0x4f01f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4f01f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4f01f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4f01f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4f01f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4f01f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4f01f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4f01f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x4f01f5` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x4f01fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x4f01fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 345 | `0x4f01fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x4f0200` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4f0206` | **LOAD** | `(unique, 0x100008c7, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x4f0206` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4f0206` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008c7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 350 | `0x4f0209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x4f020b` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x4f0217` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x4f0219` | **CBRANCH** | `` | `(ram, 0x4f022f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x4f0221` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x4f0223` | **CBRANCH** | `` | `(ram, 0x4f022f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x4f0225` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x10000979, 4), (const, 0x8cb5, 4)` | Integer addition |
| 357 | `0x4f0225` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x4f0225` | **CAST** | `(unique, 0x10000979, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 359 | `0x4f0225` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x4f022b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x4f022d` | **CBRANCH** | `` | `(ram, 0x4f0276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x4f022f` | **LOAD** | `(unique, 0x100008c9, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4f022f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008c9, 2), (const, 0x10, 2)` | Bitwise AND |
| 364 | `0x4f022f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 365 | `0x4f022f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x4f0233` | **CBRANCH** | `` | `(ram, 0x4f0276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x4f0235` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4f0235` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 369 | `0x4f0235` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x4f023e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x4f0241` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x4f0241` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x12c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x4f0248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 374 | `0x4f0248` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4f0248` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4f0248` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4f0248` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4f0248` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4f0248` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4f0248` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x4f024c` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x4f0252` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4f0252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 384 | `0x4f0252` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x4f0257` | **CBRANCH** | `` | `(ram, 0x4f0260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4f0259` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 387 | `0x4f0259` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4f0259` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4f0259` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4f0259` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4f0259` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4f0259` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x4f025e` | **BRANCH** | `` | `(ram, 0x4f02da, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x4f0276` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x4f0276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 396 | `0x4f0276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x4f027b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 398 | `0x4f027e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x4f027e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x12c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x4f0285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 401 | `0x4f0285` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4f0285` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4f0285` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4f0285` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4f0285` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4f0285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4f0285` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x4f0289` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x4f028b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x4f028b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 411 | `0x4f028b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x4f0290` | **CBRANCH** | `` | `(ram, 0x4f0299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x4f0292` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 414 | `0x4f0292` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4f0292` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4f0292` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4f0292` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4f0292` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4f0292` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4f0297` | **BRANCH** | `` | `(ram, 0x4f02da, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x4f02b4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 422 | `0x4f02b4` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4f02b4` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4f02b4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4f02b4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4f02b4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4f02b4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4f02b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4f02b4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4f02b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4f02b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4f02b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4f02b4` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x4f02bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 440 | `0x4f02bc` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4f02bc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4f02bc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4f02bc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4f02bc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4f02bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x4f02bf` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000981, 2), (unique, 0x10000983, 2)` | Signed integer less-than-or-equal (<=) |
| 447 | `0x4f02bf` | **CBRANCH** | `` | `(ram, 0x4f02da, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 448 | `0x4f02bf` | **CAST** | `(unique, 0x10000981, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| 449 | `0x4f02bf` | **CAST** | `(unique, 0x10000983, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x4f02c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x4f02c5` | **CBRANCH** | `` | `(ram, 0x4f02cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x4f02c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 453 | `0x4f02c7` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4f02c7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4f02c7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4f02c7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4f02c7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4f02c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x4f02ca` | **BRANCH** | `` | `(ram, 0x4f02da, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x4f02d3` | **INT_SREM** | `(unique, 0x10000407, 2)` | `(unique, 0x10000985, 2), (unique, 0x10000987, 2)` | Signed integer remainder / modulo |
| 461 | `0x4f02d3` | **CAST** | `(unique, 0x10000985, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| 462 | `0x4f02d3` | **CAST** | `(unique, 0x10000987, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4f02d5` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000407, 2), (unique, 0x17100, 2)` | Integer addition |
| | | | | | |
| 464 | `0x4f02d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 2)` | Store value to memory address |
| 465 | `0x4f02d7` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4f02d7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4f02d7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4f02d7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4f02d7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4f02d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4f02da` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4f02da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4f02da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4f02da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x4f02e2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x4f02e5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x4f02e8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 483 | `0x4f02e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x4f02f1` | **CBRANCH** | `` | `(ram, 0x4f01f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x4f02f9` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x4f02fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 487 | `0x4f02fe` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 488 | `0x4f02fe` | **CBRANCH** | `` | `(ram, 0x4f0326, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x4f0300` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x4f0302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000989, 4)` | Load value from memory address |
| 491 | `0x4f0302` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4f0302` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4f0302` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4f0302` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x4f0302` | **CAST** | `(unique, 0x10000989, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x4f0308` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 502 | `0x4f0308` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 503 | `0x4f0308` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 504 | `0x4f0308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 505 | `0x4f0308` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x4f030d` | **CBRANCH** | `` | `(ram, 0x4f031b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x4f030f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000991, 4)` | Load value from memory address |
| 508 | `0x4f030f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x4f030f` | **CAST** | `(unique, 0x10000991, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x4f0315` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 511 | `0x4f0315` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 512 | `0x4f0315` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 513 | `0x4f0315` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4f0315` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4f0315` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4f0315` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4f0315` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4f0315` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4f0315` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x4f031b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 521 | `0x4f031b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 522 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4f031b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x4f031e` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 529 | `0x4f031f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 530 | `0x4f0324` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000999, 4)` | Signed integer less-than (<) |
| 531 | `0x4f0324` | **CBRANCH** | `` | `(ram, 0x4f0302, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 532 | `0x4f0324` | **CAST** | `(unique, 0x10000999, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4f0326` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4f0326` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x4f0329` | **COPY** | `(register, 0xc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x4f0330` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x4f0330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 543 | `0x4f0330` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4f0330` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4f0330` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4f0330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4f0330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4f0330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4f0330` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x4f0334` | **CBRANCH** | `` | `(ram, 0x4f03d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x4f033a` | **LOAD** | `(unique, 0x100008cb, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x4f033a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x4f033a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008cb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 559 | `0x4f033d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 560 | `0x4f033f` | **CBRANCH** | `` | `(ram, 0x4f03d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x4f0345` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x4f0345` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 563 | `0x4f0345` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x4f034a` | **CBRANCH** | `` | `(ram, 0x4f03d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x4f0350` | **LOAD** | `(unique, 0x100008cd, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x4f0350` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x27, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4f0350` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008cd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 568 | `0x4f0353` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 569 | `0x4f0355` | **CBRANCH** | `` | `(ram, 0x4f0391, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x4f0357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000099d, 4)` | Load value from memory address |
| 571 | `0x4f0357` | **CAST** | `(unique, 0x1000099d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x4f0359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 573 | `0x4f035b` | **CBRANCH** | `` | `(ram, 0x4f038b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x4f035d` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 575 | `0x4f035d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x4f035d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x4f0360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 578 | `0x4f0362` | **CBRANCH** | `` | `(ram, 0x4f0369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x4f0364` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 580 | `0x4f0364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x4f0367` | **BRANCH** | `` | `(ram, 0x4f036c, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x4f0369` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 583 | `0x4f0369` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x4f036c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 585 | `0x4f036c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x4f0375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x4f0375` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x4f0378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x4f0378` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x4f0384` | **CALL** | `` | `(ram, 0x4ef880, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 591 | `0x4f0384` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4f0384` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4f0384` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4f0384` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4f0384` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4f0384` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4f0384` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4f0384` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4f0384` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x4f0389` | **BRANCH** | `` | `(ram, 0x4f0391, 1)` | Unconditional jump to target address |
| | | | | | |
| 601 | `0x4f038b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 602 | `0x4f038b` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4f038b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4f038b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4f038b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4f038b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4f038b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1159, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4f038b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x4f0391` | **LOAD** | `(unique, 0x100008cf, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x4f0391` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008cf, 2), (const, 0x4, 2)` | Bitwise AND |
| 611 | `0x4f0391` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 612 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x4f0391` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x4f0391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x4f0391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x4f0391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4f0391` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x27, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x4f0395` | **CBRANCH** | `` | `(ram, 0x4f03be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x4f0397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ad, 4)` | Load value from memory address |
| 624 | `0x4f0397` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x4f0397` | **CAST** | `(unique, 0x100009ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x4f039a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 627 | `0x4f039c` | **CBRANCH** | `` | `(ram, 0x4f03be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x4f039e` | **LOAD** | `(unique, 0x100009b1, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 629 | `0x4f039e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4f03a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x4f03a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 632 | `0x4f03a6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (const, 0xffff...` | Indirect (virtual/computed) function call |
| 633 | `0x4f03a6` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4f03a6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4f03a6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4f03a6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4f03a6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4f03a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4f03a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4f03a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4f03a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x4f03a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b5, 4)` | Load value from memory address |
| 643 | `0x4f03a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 644 | `0x4f03a8` | **CAST** | `(unique, 0x100009b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x4f03ab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 646 | `0x4f03b6` | **CBRANCH** | `` | `(ram, 0x4f03be, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x4f03b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b9, 4)` | Load value from memory address |
| 648 | `0x4f03b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 649 | `0x4f03b8` | **CAST** | `(unique, 0x100009b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x4f03bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009bd, 4), (unique, 0x17...` | Store value to memory address |
| 651 | `0x4f03bb` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4f03bb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4f03bb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4f03bb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4f03bb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4f03bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4f03bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 658 | `0x4f03bb` | **CAST** | `(unique, 0x100009bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4f03be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c1, 4)` | Load value from memory address |
| 660 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4f03be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x4f03be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x4f03be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x4f03be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4f03be` | **CAST** | `(unique, 0x100009c1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x4f03c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 671 | `0x4f03c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 672 | `0x4f03c2` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4f03c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4f03c2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4f03c2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4f03c2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4f03c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4f03c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x4f03c6` | **CBRANCH** | `` | `(ram, 0x4f03d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x4f03c9` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x1c, 4)` | Direct function call |
| 681 | `0x4f03c9` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4f03c9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4f03c9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4f03c9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4f03c9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4f03c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4f03c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4f03c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4f03c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x4f03ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008d1, 4), (const, 0x0, 2)` | Store value to memory address |
| 691 | `0x4f03ce` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4f03ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4f03ce` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4f03ce` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4f03ce` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4f03ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4f03ce` | **PTRADD** | `(unique, 0x100008d1, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 698 | `0x4f03ce` | **PTRADD** | `(unique, 0x100008d5, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 699 | `0x4f03ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008d5, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 700 | `0x4f03d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 701 | `0x4f03d0` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4f03d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4f03d0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4f03d0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4f03d0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4f03d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4f03d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4f03d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4f03d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4f03d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4f03d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x4f03d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 718 | `0x4f03d4` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4f03d4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4f03d4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4f03d4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4f03d4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4f03d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4f03d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x4f03d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4f03d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x4f03d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4f03d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x4f03d8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x4f03db` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 736 | `0x4f03db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 737 | `0x4f03dc` | **CBRANCH** | `` | `(ram, 0x4f0330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x4f03e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x4f03ea` | **COPY** | `(register, 0xc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x4f03f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x4f03f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 742 | `0x4f03f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x4f03f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x4f03f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)