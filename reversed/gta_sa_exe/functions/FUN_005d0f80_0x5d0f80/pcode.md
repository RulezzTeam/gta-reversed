# P-code Listing: `FUN_005d0f80`

> **Function:** `FUN_005d0f80` | **Entry:** `0x5d0f80` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d0f80` | `0x5d0f80` | — | [method.md](../FUN_005d0f80_0x5d0f80/method.md) | No |
| `FUN_00538970` | `0x538970` | — | [method.md](../FUN_00538970_0x538970/method.md) | No |
| `FUN_00538a50` | `0x538a50` | — | [method.md](../FUN_00538a50_0x538a50/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0f85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d0f87` | **CBRANCH** | `` | `(ram, 0x5d0f8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d0f89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d0f8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x5d0f8b` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 5 | `0x5d0f8b` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d0f8b` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d0f8b` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5d0f8b` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 9 | `0x5d0f8b` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 10 | `0x5d0f8b` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5d0f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16eec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5d0f95` | **CBRANCH** | `` | `(ram, 0x5d1047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5d0fa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5d0fa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16eec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5d0fa5` | **CBRANCH** | `` | `(ram, 0x5d0fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d0fb0` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x5d0fb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x5d0fb0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5d0fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5d0fb0` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(register, 0x1c, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d0fb0` | **CAST** | `(unique, 0x100000a3, 4)` | `(ram, 0xc16ee8, 4)` | Type cast without changing bit representation |
| 22 | `0x5d0fb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5d0fba` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xc16134, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5d0fbc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x5d0fbd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc16eec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 26 | `0x5d0fc5` | **CBRANCH** | `` | `(ram, 0x5d0fb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5d0fc8` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5d0fcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5d0fce` | **CBRANCH** | `` | `(ram, 0x5d100b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5d0fd6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc7fc, 4), (ram, 0xc16eec, 4)` | Unsigned integer less-than (<) |
| 31 | `0x5d0fd6` | **CBRANCH** | `` | `(ram, 0x5d0fee, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5d0fda` | **CALL** | `` | `(ram, 0x5d0f80, 8), (const, 0x0, 4)` | Direct function call |
| 33 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d0fda` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d0fee` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5d0ff3` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (ram, 0xc16eec, 4)` | Integer addition |
| 48 | `0x5d0ff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (ram, 0xc16134, 4)` | Store value to memory address |
| 49 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d0ff3` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d0ff3` | **CAST** | `(unique, 0x100000ab, 4)` | `(ram, 0xc16ee8, 4)` | Type cast without changing bit representation |
| 57 | `0x5d0ff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5d1002` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc16eec, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5d100b` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5d1014` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538970, 8), (ram, 0xc16ef0, 4), (ram, 0xc16ee8, 4...` | Direct function call |
| 67 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d1014` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d1014` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5d1022` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538a50, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 75 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d1022` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d1022` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5d102a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5d102c` | **CBRANCH** | `` | `(ram, 0x5d104b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5d1033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc16eec, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x5d1035` | **CBRANCH** | `` | `(ram, 0x5d104b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5d1037` | **INT_ADD** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16eec, 4)` | Integer addition |
| | | | | | |
| 87 | `0x5d103d` | **COPY** | `(ram, 0xc16eec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5d1047` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5d1047` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x5d104a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x5d104a` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 98 | `0x5d104a` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 99 | `0x5d104a` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 100 | `0x5d104a` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 101 | `0x5d104a` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 102 | `0x5d104a` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 103 | `0x5d104a` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5d1050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x5d1052` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5d105c` | **CBRANCH** | `` | `(ram, 0x5d1071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5d105f` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 108 | `0x5d105f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d105f` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 111 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5d105f` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 113 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d105f` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 115 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d105f` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d105f` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 119 | `0x5d105f` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5d105f` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 121 | `0x5d105f` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5d105f` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5d1077` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 124 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5d1077` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5d1077` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5d107f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5d1081` | **CBRANCH** | `` | `(ram, 0x5d108d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5d1083` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5d108d` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x5d109c` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x1000009a, 4), (unique, 0x1...` | Direct function call |
| 136 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5d109c` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5d109c` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5d109c` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0xc16030, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x5d109c` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xc16db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x5d10a4` | **COPY** | `(ram, 0xc16efc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5d10ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5d10ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x5d10ae` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 149 | `0x5d10ae` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 150 | `0x5d10ae` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 151 | `0x5d10ae` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 152 | `0x5d10ae` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 153 | `0x5d10ae` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 154 | `0x5d10ae` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |