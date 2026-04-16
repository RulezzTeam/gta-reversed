_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0055eb90`

> **Function:** `FUN_0055eb90` | **Entry:** `0x55eb90` | **Total ops:** 1072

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
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0055d220` | `0x55d220` | — | [method.md](../FUN_0055d220_0x55d220/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| bool | bool | — |
| FILE * | FILE | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55eba4` | **CALL** | `(unique, 0x10000490, 4)` | `(ram, 0x538900, 8), (unique, 0x10000226, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55eba4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55eba4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x55eba4` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x55eba4` | **COPY** | `(unique, 0x10000226, 4)` | `(const, 0x864db4, 4)` | Direct copy/assignment of a value |
| 32 | `0x55eba4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x55ebb0` | **CALL** | `(unique, 0x10000494, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x55ebb0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000048c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55ebb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x55ebb0` | **COPY** | `(unique, 0x1000048c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x55ebb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x55ebb8` | **INT_EQUAL** | `(unique, 0x100002fe, 1)` | `(unique, 0x10000303, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x55ebba` | **CBRANCH** | `` | `(ram, 0x55f294, 1), (unique, 0x100002fe, 1)` | Conditional branch based on boolean condition |
| 68 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x100002ff, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000303, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000307, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000031b, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000032b, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000333, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000337, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000033b, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000035f, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000363, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000036b, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x55ebba` | **MULTIEQUAL** | `(unique, 0x1000037b, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x55ebc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000303, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x55ebc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x55ebc7` | **CBRANCH** | `` | `(ram, 0x55f281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x55ebc7` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x100002ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x55ebcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x55ebcf` | **CBRANCH** | `` | `(ram, 0x55f281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x55ebcf` | **COPY** | `(unique, 0x100003b4, 4)` | `(unique, 0x100002ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x55ebd5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x55ebdd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x55ebe2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x55ebe7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x55ebec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x55ebf1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x55ebf6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x55ebfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x55ec00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x55ec05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x55ec0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x55ec0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x55ec14` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x55ec19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x55ec1e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x55ec26` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x55ec2e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x55ec36` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x55ec3e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x55ec46` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x55ec4e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x55ec56` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x55ec5e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x55ec66` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x55ec6e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x55ec76` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x55ec7e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x55ec86` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x55ec8e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x55ec96` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x55ec9e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x55eca6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x55ecae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x55ecb6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x55ecbe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x55ecc6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x55ecd4` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000303, 4), (unique, 0x1...` | Direct function call |
| 144 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000307, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000030b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000030f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000313, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000317, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000031b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000031f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000323, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000327, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000032b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000032f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000333, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000337, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000033b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x55ecd4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000033f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000343, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000347, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000034b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000034f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000353, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000357, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000035b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000035f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000363, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000367, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000036b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000036f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000373, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000377, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x55ecd4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000037b, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x55ecd4` | **COPY** | `(unique, 0x10000222, 4)` | `(const, 0x864d48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x55ecdf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x55ece9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55d220, 8), (unique, 0x7f00, 4)` | Direct function call |
| 177 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x55ece9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x55ece9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x55ecf0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864978, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x55ecf5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x55ecfc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x55ed01` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x55ed01` | **COPY** | `(unique, 0x10000404, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 212 | `0x55ed01` | **COPY** | `(unique, 0x10000484, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x55ed03` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x55ed03` | **CBRANCH** | `` | `(ram, 0x55ed05, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 215 | `0x55ed03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x55ed03` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x55ed03` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x55ed03` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 219 | `0x55ed03` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x55ed03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 221 | `0x55ed03` | **CBRANCH** | `` | `(ram, 0x55ed03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 222 | `0x55ed03` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x55ed03` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x55ed03` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000484, 4), (unique, 0x10000488, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x55ed03` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x55ed03` | **COPY** | `(unique, 0x10000408, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 227 | `0x55ed03` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x55ed05` | **CBRANCH** | `` | `(ram, 0x55ed20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x55ed05` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x55ed0a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 231 | `0x55ed0a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 232 | `0x55ed0a` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 233 | `0x55ed0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 234 | `0x55ed0a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x55ed11` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 236 | `0x55ed11` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 237 | `0x55ed11` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 238 | `0x55ed11` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x55ed18` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 240 | `0x55ed1b` | **BRANCH** | `` | `(ram, 0x55ee14, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x55ed20` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x55ed25` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x55ed2c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x55ed31` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x55ed31` | **COPY** | `(unique, 0x100003fc, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 246 | `0x55ed31` | **COPY** | `(unique, 0x1000047c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x55ed33` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x55ed33` | **CBRANCH** | `` | `(ram, 0x55ed35, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 249 | `0x55ed33` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x55ed33` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x55ed33` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x55ed33` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 253 | `0x55ed33` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 254 | `0x55ed33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 255 | `0x55ed33` | **CBRANCH** | `` | `(ram, 0x55ed33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x55ed33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x55ed33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000400, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x55ed33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000047c, 4), (unique, 0x10000480, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x55ed33` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x55ed33` | **COPY** | `(unique, 0x10000400, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 261 | `0x55ed33` | **COPY** | `(unique, 0x10000480, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x55ed35` | **CBRANCH** | `` | `(ram, 0x55ed53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x55ed35` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x55ed3a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 265 | `0x55ed3a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 266 | `0x55ed3a` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 267 | `0x55ed3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 268 | `0x55ed3a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x55ed41` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 270 | `0x55ed41` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 271 | `0x55ed41` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 272 | `0x55ed41` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x55ed48` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Bitwise AND |
| | | | | | |
| 274 | `0x55ed4b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 275 | `0x55ed4e` | **BRANCH** | `` | `(ram, 0x55ee14, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x55ed53` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x55ed58` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x55ed5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x55ed64` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x55ed64` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 281 | `0x55ed64` | **COPY** | `(unique, 0x1000046c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x55ed66` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 283 | `0x55ed66` | **CBRANCH** | `` | `(ram, 0x55ed68, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 284 | `0x55ed66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 285 | `0x55ed66` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x55ed66` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x55ed66` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 288 | `0x55ed66` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 289 | `0x55ed66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 290 | `0x55ed66` | **CBRANCH** | `` | `(ram, 0x55ed66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 291 | `0x55ed66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x55ed66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ec, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x55ed66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000046c, 4), (unique, 0x10000470, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x55ed66` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x55ed66` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 296 | `0x55ed66` | **COPY** | `(unique, 0x10000470, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x55ed68` | **CBRANCH** | `` | `(ram, 0x55ed86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 298 | `0x55ed68` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x55ed6d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 300 | `0x55ed6d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 301 | `0x55ed6d` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 302 | `0x55ed6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 303 | `0x55ed6d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x55ed74` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 305 | `0x55ed74` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 306 | `0x55ed74` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 307 | `0x55ed74` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x55ed7b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x55ed7e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 310 | `0x55ed81` | **BRANCH** | `` | `(ram, 0x55ee14, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x55ed86` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x55ed8b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x55ed92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x55ed97` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 315 | `0x55ed97` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 316 | `0x55ed97` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x55ed99` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x55ed99` | **CBRANCH** | `` | `(ram, 0x55ed9b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 319 | `0x55ed99` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 320 | `0x55ed99` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x55ed99` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x55ed99` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 323 | `0x55ed99` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 324 | `0x55ed99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 325 | `0x55ed99` | **CBRANCH** | `` | `(ram, 0x55ed99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 326 | `0x55ed99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x55ed99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x55ed99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000454, 4), (unique, 0x10000458, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x55ed99` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x55ed99` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 331 | `0x55ed99` | **COPY** | `(unique, 0x10000458, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x55ed9b` | **CBRANCH** | `` | `(ram, 0x55edb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 333 | `0x55ed9b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x55eda0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 335 | `0x55eda0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 336 | `0x55eda0` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 337 | `0x55eda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 338 | `0x55eda0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x55eda7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 340 | `0x55eda7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 341 | `0x55eda7` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 342 | `0x55eda7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x55edae` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 344 | `0x55edb1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 345 | `0x55edb4` | **BRANCH** | `` | `(ram, 0x55ee14, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x55edb6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x55edbb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x55edc2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x55edc7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 350 | `0x55edc7` | **COPY** | `(unique, 0x100003a8, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 351 | `0x55edc7` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x55edc9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 353 | `0x55edc9` | **CBRANCH** | `` | `(ram, 0x55edcb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 354 | `0x55edc9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 355 | `0x55edc9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x55edc9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x55edc9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 358 | `0x55edc9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 359 | `0x55edc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 360 | `0x55edc9` | **CBRANCH** | `` | `(ram, 0x55edc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 361 | `0x55edc9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x55edc9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x55edc9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x55edc9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x55edc9` | **COPY** | `(unique, 0x100003ac, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 366 | `0x55edc9` | **COPY** | `(unique, 0x10000438, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x55edcb` | **CBRANCH** | `` | `(ram, 0x55ede6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 368 | `0x55edcb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x55edd0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 370 | `0x55edd0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 371 | `0x55edd0` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 372 | `0x55edd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 373 | `0x55edd0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x55edd7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 375 | `0x55edd7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 376 | `0x55edd7` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 377 | `0x55edd7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x55edde` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x55ede1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 380 | `0x55ede4` | **BRANCH** | `` | `(ram, 0x55ee14, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x55ede6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x55edeb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x55edf2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x55edf7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x55edf7` | **COPY** | `(unique, 0x10000398, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 386 | `0x55edf7` | **COPY** | `(unique, 0x10000424, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x55edf9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x55edf9` | **CBRANCH** | `` | `(ram, 0x55edfb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 389 | `0x55edf9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 390 | `0x55edf9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x55edf9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x55edf9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 393 | `0x55edf9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 394 | `0x55edf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 395 | `0x55edf9` | **CBRANCH** | `` | `(ram, 0x55edf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x55edf9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x55edf9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000398, 4), (unique, 0x1000039c, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x55edf9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000428, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x55edf9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x55edf9` | **COPY** | `(unique, 0x1000039c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 401 | `0x55edf9` | **COPY** | `(unique, 0x10000428, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x55edfb` | **CBRANCH** | `` | `(ram, 0x55ee16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 403 | `0x55edfb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x55ee00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 405 | `0x55ee00` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 406 | `0x55ee00` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 407 | `0x55ee00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 408 | `0x55ee00` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x55ee07` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 410 | `0x55ee07` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 411 | `0x55ee07` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 412 | `0x55ee07` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x55ee0e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 414 | `0x55ee11` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Bitwise OR |
| | | | | | |
| 415 | `0x55ee14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 416 | `0x55ee14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4), (unique, 0x7d00...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x55ee14` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x55ee20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 419 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x55ee20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x55ee20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x55ee25` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000015a, 4), (const, 0x24, 4)` | Integer addition |
| 450 | `0x55ee25` | **INT_MULT** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 451 | `0x55ee29` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 452 | `0x55ee29` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(register, 0x4, 4), (unique, 0x7700, 4)` | Integer addition |
| 453 | `0x55ee29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (register, 0x0, 1)` | Store value to memory address |
| 454 | `0x55ee29` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x55ee3a` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 456 | `0x55ee3a` | **INT_ADD** | `(unique, 0x7900, 4)` | `(register, 0x4, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 457 | `0x55ee3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 458 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x55ee3e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x55ee3e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x55ee43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x85c658, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x55ee48` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x55ee4f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x55ee54` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x55ee56` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x7900, 4), (const, 0x91, 4)` | Integer addition |
| 493 | `0x55ee56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 494 | `0x55ee56` | **COPY** | `(unique, 0x100003f4, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 495 | `0x55ee56` | **COPY** | `(unique, 0x10000474, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 496 | `0x55ee56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x55ee5c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 498 | `0x55ee5c` | **CBRANCH** | `` | `(ram, 0x55ee5e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 499 | `0x55ee5c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 500 | `0x55ee5c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 501 | `0x55ee5c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x55ee5c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 503 | `0x55ee5c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 504 | `0x55ee5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 505 | `0x55ee5c` | **CBRANCH** | `` | `(ram, 0x55ee5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 506 | `0x55ee5c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x55ee5c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x55ee5c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000478, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x55ee5c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x55ee5c` | **COPY** | `(unique, 0x100003f8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 511 | `0x55ee5c` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x55ee5e` | **CBRANCH** | `` | `(ram, 0x55ee6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 513 | `0x55ee5e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x55ee60` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 515 | `0x55ee60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x55ee60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x55ee66` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe7, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x55ee69` | **BRANCH** | `` | `(ram, 0x55eeb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x55ee6b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x55ee70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x55ee77` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x55ee7c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 523 | `0x55ee7c` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 524 | `0x55ee7c` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x55ee7e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x55ee7e` | **CBRANCH** | `` | `(ram, 0x55ee80, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 527 | `0x55ee7e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 528 | `0x55ee7e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x55ee7e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x55ee7e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 531 | `0x55ee7e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 532 | `0x55ee7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 533 | `0x55ee7e` | **CBRANCH** | `` | `(ram, 0x55ee7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 534 | `0x55ee7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x55ee7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x55ee7e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000464, 4), (unique, 0x10000468, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x55ee7e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x55ee7e` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 539 | `0x55ee7e` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x55ee80` | **CBRANCH** | `` | `(ram, 0x55ee96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 541 | `0x55ee80` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x55ee82` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 543 | `0x55ee82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x55ee82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x55ee88` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 546 | `0x55ee8b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 547 | `0x55ee8e` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 548 | `0x55ee8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 549 | `0x55ee8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x55ee94` | **BRANCH** | `` | `(ram, 0x55eebf, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x55ee96` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x55ee9b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x55eea2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x55eea7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 555 | `0x55eea7` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 556 | `0x55eea7` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x55eea9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 558 | `0x55eea9` | **CBRANCH** | `` | `(ram, 0x55eeab, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 559 | `0x55eea9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 560 | `0x55eea9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x55eea9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 562 | `0x55eea9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 563 | `0x55eea9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 564 | `0x55eea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 565 | `0x55eea9` | **CBRANCH** | `` | `(ram, 0x55eea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 566 | `0x55eea9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x55eea9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x55eea9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000450, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x55eea9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x55eea9` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 571 | `0x55eea9` | **COPY** | `(unique, 0x10000450, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x55eeab` | **CBRANCH** | `` | `(ram, 0x55eebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 573 | `0x55eeab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x55eead` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 575 | `0x55eead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x55eead` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x55eeb3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 578 | `0x55eeb6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 579 | `0x55eeb9` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 580 | `0x55eeb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 581 | `0x55eeb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x55eeb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x55eebf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859e38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x55eec4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x55eecb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x55eed0` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 587 | `0x55eed0` | **COPY** | `(unique, 0x100003dc, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 588 | `0x55eed0` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x55eed2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 590 | `0x55eed2` | **CBRANCH** | `` | `(ram, 0x55eed4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 591 | `0x55eed2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 592 | `0x55eed2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 593 | `0x55eed2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 594 | `0x55eed2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 595 | `0x55eed2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 596 | `0x55eed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 597 | `0x55eed2` | **CBRANCH** | `` | `(ram, 0x55eed2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 598 | `0x55eed2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x55eed2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003dc, 4), (unique, 0x100003e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x55eed2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000460, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x55eed2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x55eed2` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 603 | `0x55eed2` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x55eed4` | **CBRANCH** | `` | `(ram, 0x55eee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 605 | `0x55eed4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x55eed6` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 607 | `0x55eed6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 608 | `0x55eed6` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff1f, 4)` | Bitwise AND |
| 609 | `0x55eed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 610 | `0x55eed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x55eee0` | **BRANCH** | `` | `(ram, 0x55ef0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 612 | `0x55eee2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x55eee7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 614 | `0x55eeee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x55eef3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 616 | `0x55eef3` | **COPY** | `(unique, 0x100003c4, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 617 | `0x55eef3` | **COPY** | `(unique, 0x10000444, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x55eef5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x55eef5` | **CBRANCH** | `` | `(ram, 0x55eef7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 620 | `0x55eef5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 621 | `0x55eef5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 622 | `0x55eef5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 623 | `0x55eef5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 624 | `0x55eef5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 625 | `0x55eef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 626 | `0x55eef5` | **CBRANCH** | `` | `(ram, 0x55eef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 627 | `0x55eef5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x55eef5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x55eef5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000444, 4), (unique, 0x10000448, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x55eef5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x55eef5` | **COPY** | `(unique, 0x100003c8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 632 | `0x55eef5` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x55eef7` | **CBRANCH** | `` | `(ram, 0x55ef0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 634 | `0x55eef7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x55eef9` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 636 | `0x55eef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 637 | `0x55eef9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x55eeff` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff3f, 4)` | Bitwise AND |
| | | | | | |
| 639 | `0x55ef05` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 640 | `0x55ef08` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 641 | `0x55ef08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 642 | `0x55ef08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x55ef0e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859e38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x55ef13` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 645 | `0x55ef1a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x55ef1f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 647 | `0x55ef1f` | **COPY** | `(unique, 0x100003bc, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 648 | `0x55ef1f` | **COPY** | `(unique, 0x1000043c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x55ef21` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 650 | `0x55ef21` | **CBRANCH** | `` | `(ram, 0x55ef23, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 651 | `0x55ef21` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 652 | `0x55ef21` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 653 | `0x55ef21` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 654 | `0x55ef21` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 655 | `0x55ef21` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 656 | `0x55ef21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 657 | `0x55ef21` | **CBRANCH** | `` | `(ram, 0x55ef21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 658 | `0x55ef21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x55ef21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x55ef21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000440, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x55ef21` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x55ef21` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 663 | `0x55ef21` | **COPY** | `(unique, 0x10000440, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x55ef23` | **CBRANCH** | `` | `(ram, 0x55ef35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 665 | `0x55ef23` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 666 | `0x55ef25` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 667 | `0x55ef25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 668 | `0x55ef25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x55ef2b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff8ff, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x55ef30` | **BRANCH** | `` | `(ram, 0x55efe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 671 | `0x55ef35` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x55ef3a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x55ef41` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x55ef46` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 675 | `0x55ef46` | **COPY** | `(unique, 0x100003a0, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 676 | `0x55ef46` | **COPY** | `(unique, 0x1000042c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x55ef48` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 678 | `0x55ef48` | **CBRANCH** | `` | `(ram, 0x55ef4a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 679 | `0x55ef48` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 680 | `0x55ef48` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x55ef48` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 682 | `0x55ef48` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 683 | `0x55ef48` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 684 | `0x55ef48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 685 | `0x55ef48` | **CBRANCH** | `` | `(ram, 0x55ef48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 686 | `0x55ef48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x55ef48` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x55ef48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000430, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x55ef48` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x55ef48` | **COPY** | `(unique, 0x100003a4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 691 | `0x55ef48` | **COPY** | `(unique, 0x10000430, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x55ef4a` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 693 | `0x55ef4a` | **CBRANCH** | `` | `(ram, 0x55ef69, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x55ef4a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x55ef4c` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 696 | `0x55ef4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 697 | `0x55ef4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x55ef52` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff9ff, 4)` | Bitwise AND |
| | | | | | |
| 699 | `0x55ef58` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 700 | `0x55ef5e` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 701 | `0x55ef5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 702 | `0x55ef5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x55ef64` | **BRANCH** | `` | `(ram, 0x55efe8, 1)` | Unconditional jump to target address |
| | | | | | |
| 704 | `0x55ef69` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x55ef6e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x55ef75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x55ef7a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 708 | `0x55ef7a` | **COPY** | `(unique, 0x10000390, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 709 | `0x55ef7a` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x55ef7c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 711 | `0x55ef7c` | **CBRANCH** | `` | `(ram, 0x55ef7e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 712 | `0x55ef7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 713 | `0x55ef7c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 714 | `0x55ef7c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 715 | `0x55ef7c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 716 | `0x55ef7c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 717 | `0x55ef7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 718 | `0x55ef7c` | **CBRANCH** | `` | `(ram, 0x55ef7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 719 | `0x55ef7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x55ef7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000390, 4), (unique, 0x10000394, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x55ef7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041c, 4), (unique, 0x10000420, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x55ef7c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x55ef7c` | **COPY** | `(unique, 0x10000394, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 724 | `0x55ef7c` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x55ef7e` | **CBRANCH** | `` | `(ram, 0x55ef92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 726 | `0x55ef7e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x55ef80` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 728 | `0x55ef80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x55ef80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x55ef86` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffaff, 4)` | Bitwise AND |
| | | | | | |
| 731 | `0x55ef8b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 732 | `0x55ef90` | **BRANCH** | `` | `(ram, 0x55efe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 733 | `0x55ef92` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864d04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x55ef97` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x55ef9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x55efa3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 737 | `0x55efa3` | **COPY** | `(unique, 0x10000388, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 738 | `0x55efa3` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x55efa5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 740 | `0x55efa5` | **CBRANCH** | `` | `(ram, 0x55efa7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 741 | `0x55efa5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 742 | `0x55efa5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x55efa5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 744 | `0x55efa5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 745 | `0x55efa5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 746 | `0x55efa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 747 | `0x55efa5` | **CBRANCH** | `` | `(ram, 0x55efa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 748 | `0x55efa5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x55efa5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000038c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x55efa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x55efa5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x55efa5` | **COPY** | `(unique, 0x1000038c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 753 | `0x55efa5` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x55efa7` | **CBRANCH** | `` | `(ram, 0x55efbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 755 | `0x55efa7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 756 | `0x55efa9` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x7900, 4), (const, 0x94, 4)` | Integer addition |
| 757 | `0x55efa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)