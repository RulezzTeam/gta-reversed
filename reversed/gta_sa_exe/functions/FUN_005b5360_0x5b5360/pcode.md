_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b5360`

> **Function:** `FUN_005b5360` | **Entry:** `0x5b5360` | **Total ops:** 1036

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004a9360` | `0x4a9360` | — | [method.md](../FUN_004a9360_0x4a9360/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| char * | char | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| uint | uint | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b5369` | **COPY** | `(ram, 0xbb4a90, 4)` | `(const, 0x47c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b5373` | **COPY** | `(ram, 0xbb4a94, 4)` | `(const, 0x47c34f80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b537d` | **COPY** | `(ram, 0xbb4a98, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b5387` | **COPY** | `(ram, 0xbb4a9c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b5391` | **COPY** | `(ram, 0xbb4aa0, 4)` | `(const, 0x44c7ff7e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b539b` | **COPY** | `(ram, 0xbb4aa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b53a5` | **COPY** | `(ram, 0xbb4aa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b53af` | **COPY** | `(ram, 0xbb4aac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5b53b6` | **COPY** | `(ram, 0xbb4aad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5b53bd` | **COPY** | `(ram, 0xbb4aae, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5b53c4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b53c9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b53ce` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbb4ae0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b53ce` | **COPY** | `(unique, 0x1000038e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 14 | `0x5b53ce` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b53d3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x5b53d3` | **CBRANCH** | `` | `(ram, 0x5b53d5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5b53d3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x5b53d3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x5b53d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 20 | `0x5b53d3` | **BRANCH** | `` | `(ram, 0x5b53d3, 1)` | Unconditional jump to target address |
| 21 | `0x5b53d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b53d3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b53d3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003b6, 4), (unique, 0x100003ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b53d3` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b53d3` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5b53d3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5b53d3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5b53d3` | **COPY** | `(unique, 0x10000392, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 47 | `0x5b53d3` | **COPY** | `(unique, 0x100003ba, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5b53d5` | **COPY** | `(ram, 0xbb4afe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5b53dc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5b53e1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b53e6` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbb4b30, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b53e6` | **COPY** | `(unique, 0x10000386, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b53e6` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5b53eb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x5b53eb` | **CBRANCH** | `` | `(ram, 0x5b53ed, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5b53eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x5b53eb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 58 | `0x5b53eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 59 | `0x5b53eb` | **BRANCH** | `` | `(ram, 0x5b53eb, 1)` | Unconditional jump to target address |
| 60 | `0x5b53eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5b53eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000386, 4), (unique, 0x1000038a, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5b53eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5b53eb` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b53eb` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5b53eb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5b53eb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5b53eb` | **COPY** | `(unique, 0x1000038a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 88 | `0x5b53eb` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5b53ef` | **COPY** | `(ram, 0xbb4b4d, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5b53f4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5b53f9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5b53fe` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbb4b80, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b53fe` | **COPY** | `(unique, 0x1000037e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 94 | `0x5b53fe` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5b5403` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x5b5403` | **CBRANCH** | `` | `(ram, 0x5b5405, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5b5403` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x5b5403` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x5b5403` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 100 | `0x5b5403` | **BRANCH** | `` | `(ram, 0x5b5403, 1)` | Unconditional jump to target address |
| 101 | `0x5b5403` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5b5403` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000037e, 4), (unique, 0x10000382, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5b5403` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a6, 4), (unique, 0x100003aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b5403` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b5403` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5b5403` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5b5403` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5b5403` | **COPY** | `(unique, 0x10000382, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 131 | `0x5b5403` | **COPY** | `(unique, 0x100003aa, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5b5405` | **COPY** | `(ram, 0xbb4b9d, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5b540a` | **COPY** | `(ram, 0xbb4b9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5b5411` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5b5416` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x5b541b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbb4bd0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x5b541b` | **COPY** | `(unique, 0x10000376, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 138 | `0x5b541b` | **COPY** | `(unique, 0x1000039e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5b5420` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x5b5420` | **CBRANCH** | `` | `(ram, 0x5b5422, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5b5420` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 142 | `0x5b5420` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 143 | `0x5b5420` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 144 | `0x5b5420` | **BRANCH** | `` | `(ram, 0x5b5420, 1)` | Unconditional jump to target address |
| 145 | `0x5b5420` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5b5420` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000376, 4), (unique, 0x1000037a, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b5420` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039e, 4), (unique, 0x100003a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5b5420` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b5420` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5b5420` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5b5420` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5b5420` | **COPY** | `(unique, 0x1000037a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 179 | `0x5b5420` | **COPY** | `(unique, 0x100003a2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5b542c` | **COPY** | `(ram, 0xbb4bed, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5b5432` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000232, 4)` | Direct function call |
| 182 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b5432` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b5432` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b5432` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x5b5444` | **CALL** | `(unique, 0x100003c2, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x10000236, 4)` | Direct function call |
| 205 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b5444` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b5444` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b5444` | **PTRSUB** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x5b5444` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5b5450` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5b5454` | **CALL** | `(unique, 0x100003c6, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 230 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b5454` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x100003be, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b5454` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b5454` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x5b5454` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5b545e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x5b5460` | **CBRANCH** | `` | `(ram, 0x5b57ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x5b5466` | **PTRSUB** | `(unique, 0x100003ca, 4)` | `(const, 0x0, 4), (const, 0xbb4c20, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x5b5466` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5b546b` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x5b5474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 260 | `0x5b5474` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5b5474` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5b5474` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5b5474` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5b5474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x5b5476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x5b5478` | **CBRANCH** | `` | `(ram, 0x5b5793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x5b547e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x5b5480` | **CBRANCH** | `` | `(ram, 0x5b5793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x5b5486` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x5b5488` | **CBRANCH** | `` | `(ram, 0x5b57aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x5b5490` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x5b5494` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5b5499` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5b549b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x5b549b` | **CBRANCH** | `` | `(ram, 0x5b549d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5b549b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 299 | `0x5b549b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x5b549b` | **BRANCH** | `` | `(ram, 0x5b549b, 1)` | Unconditional jump to target address |
| 301 | `0x5b549b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5b549b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000396, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5b549b` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b549b` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b549b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x5b549b` | **COPY** | `(unique, 0x1000039a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x5b549d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x5b54a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x5b54a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x5b54a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x5b54ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x5b54b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x5b54b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x5b54ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x5b54be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x5b54c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x5b54c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x5b54cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x5b54d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x5b54d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x5b54da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x5b54df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x5b54e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x5b54e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x5b54ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x5b54f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x5b54f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x5b54f9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x5b5507` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 358 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b5507` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5b5507` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b5507` | **COPY** | `(unique, 0x1000023a, 4)` | `(const, 0x868dc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5b5518` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b5518` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b5518` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x5b551f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ce, 4), (register, 0x...` | Store value to memory address |
| 399 | `0x5b551f` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 400 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b551f` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b551f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x5b551f` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x5b5522` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffdf0, 4)` | Signed integer less-than (<) |
| 418 | `0x5b5522` | **CBRANCH** | `` | `(ram, 0x5b5536, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x5b5524` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x5b552e` | **CALL** | `(unique, 0x100003d2, 4)` | `(ram, 0x4a9360, 8), (unique, 0x7600, 4)` | Direct function call |
| 421 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5b552e` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b552e` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b552e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x5b5533` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 445 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5b5533` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b5533` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5b5536` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5b5536` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x5b5540` | **FLOAT_DIV** | `(unique, 0x1000011d, 4)` | `(const, 0x42c80000, 4), (stack, 0xfffffffffffffdf8, 4)` | Floating-point division |
| | | | | | |
| 484 | `0x5b554c` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x100003d6, 4), (const, 0x1d, 4)` | Integer addition |
| 485 | `0x5b554c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 486 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b554c` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b554c` | **CAST** | `(unique, 0x100003d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 502 | `0x5b554c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x5b554f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003de, 4), (stack, 0xfff...` | Store value to memory address |
| 504 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b554f` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5b554f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x5b554f` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x5b5556` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 522 | `0x5b5560` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (const, 0x1e, 4)` | Integer addition |
| 523 | `0x5b5560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 524 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b5560` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b5560` | **CAST** | `(unique, 0x100003e2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 540 | `0x5b5560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x5b5563` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (const, 0x1f, 4)` | Integer addition |
| 542 | `0x5b5563` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 543 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b5563` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b5563` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 559 | `0x5b5563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x5b5566` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 561 | `0x5b5566` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x5b5568` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 563 | `0x5b556e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 564 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b556e` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b556e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x5b5571` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 581 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b5571` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 1)` | `(stack, 0xfffffffffffffde8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 1)` | `(stack, 0xfffffffffffffdec, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b5571` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 1)` | `(stack, 0xfffffffffffffdfc, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x5b5579` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x5b557f` | **CBRANCH** | `` | `(ram, 0x5b5793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x5b5585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 606 | `0x5b5587` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (ram, 0xbb4a90, 4)` | Floating-point equality comparison |
| | | | | | |
| 607 | `0x5b5592` | **CBRANCH** | `` | `(ram, 0x5b55f5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x5b5594` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 609 | `0x5b5596` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (ram, 0xbb4aa8, 4)` | Floating-point equality comparison |
| | | | | | |
| 610 | `0x5b55a1` | **CBRANCH** | `` | `(ram, 0x5b55f5, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x5b55a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003f2, 4)` | Load value from memory address |
| 612 | `0x5b55a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x5b55a3` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x5b55a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0xbb4aac, 1)` | Integer equality comparison (==) |
| | | | | | |
| 615 | `0x5b55ac` | **CBRANCH** | `` | `(ram, 0x5b55f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x5b55ae` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x100003f6, 4), (const, 0x1d, 4)` | Integer addition |
| 617 | `0x5b55ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x5b55ae` | **CAST** | `(unique, 0x100003f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 619 | `0x5b55ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x5b55b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0xbb4aad, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 621 | `0x5b55b9` | **CBRANCH** | `` | `(ram, 0x5b55c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x5b55bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0xbb4b4d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x5b55c1` | **CBRANCH** | `` | `(ram, 0x5b55f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x5b55c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0xbb4aad, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x5b55c5` | **CBRANCH** | `` | `(ram, 0x5b55de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x5b55c7` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x1000045e, 4), (const, 0x1e, 4)` | Integer addition |
| 627 | `0x5b55c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x5b55c7` | **CAST** | `(unique, 0x1000045e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 629 | `0x5b55c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x5b55cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x5b55d5` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 632 | `0x5b55d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 633 | `0x5b55d5` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b55d5` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5b55d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x5b55d9` | **BRANCH** | `` | `(ram, 0x5b5793, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x5b55de` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x10000452, 4), (const, 0x1e, 4)` | Integer addition |
| 652 | `0x5b55de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x5b55de` | **CAST** | `(unique, 0x10000452, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 654 | `0x5b55de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x5b55e5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0x5b55e9` | **INT_SUB** | `(register, 0x8, 2)` | `(const, 0x3, 2), (unique, 0x10000158, 2)` | Integer subtraction |
| | | | | | |
| 657 | `0x5b55ec` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 658 | `0x5b55ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 659 | `0x5b55ec` | **INT_ZEXT** | `(unique, 0x10000158, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b55ec` | **INDIRECT** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5b55ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x5b55f0` | **BRANCH** | `` | `(ram, 0x5b5793, 1)` | Unconditional jump to target address |
| | | | | | |
| 677 | `0x5b55f9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x5b55fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 679 | `0x5b55fd` | **COPY** | `(unique, 0x10000231, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x5b5602` | **CBRANCH** | `` | `(ram, 0x5b5774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x5b560d` | **PTRSUB** | `(unique, 0x100003fe, 4)` | `(const, 0x0, 4), (const, 0xbb4a94, 4)` | Pointer subtraction or struct field offset access |
| 682 | `0x5b560d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x5b5610` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5b5610` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4a90, 4)` | `(ram, 0xbb4a90, 4), (ram, 0xbb4a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4a94, 4)` | `(ram, 0xbb4a94, 4), (ram, 0xbb4a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4a98, 4)` | `(ram, 0xbb4a98, 4), (ram, 0xbb4a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4a9c, 4)` | `(ram, 0xbb4a9c, 4), (ram, 0xbb4a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aa0, 4)` | `(ram, 0xbb4aa0, 4), (ram, 0xbb4aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aa4, 4)` | `(ram, 0xbb4aa4, 4), (ram, 0xbb4aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aa8, 4)` | `(ram, 0xbb4aa8, 4), (ram, 0xbb4aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aac, 1)` | `(ram, 0xbb4aac, 1), (ram, 0xbb4aac, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aad, 1)` | `(ram, 0xbb4aad, 1), (ram, 0xbb4aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4aae, 1)` | `(ram, 0xbb4aae, 1), (ram, 0xbb4aae, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4afe, 1)` | `(ram, 0xbb4afe, 1), (ram, 0xbb4afe, 1)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4b4d, 1)` | `(ram, 0xbb4b4d, 1), (ram, 0xbb4b4d, 1)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4b9d, 1)` | `(ram, 0xbb4b9d, 1), (ram, 0xbb4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4b9e, 1)` | `(ram, 0xbb4b9e, 1), (ram, 0xbb4b9e, 1)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5b5610` | **MULTIEQUAL** | `(ram, 0xbb4bed, 1)` | `(ram, 0xbb4bed, 1), (ram, 0xbb4bed, 1)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5b5610` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000231, 1), (unique, 0x1000022f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x5b5616` | **CBRANCH** | `` | `(ram, 0x5b5793, 1), (unique, 0x1000022e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x5b561c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 703 | `0x5b561e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x5b561e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 705 | `0x5b561e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x5b5626` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x5b562c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x5b562c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x5b562f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 710 | `0x5b562f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 711 | `0x5b5636` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x5b563c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x5b563c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x5b563f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 715 | `0x5b563f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 716 | `0x5b563f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x5b5647` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x5b564d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x5b564d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x5b5650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x5b5650` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 722 | `0x5b5650` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x5b5658` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x5b565e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x5b565e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x5b5661` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x5b5661` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 728 | `0x5b5661` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x5b5669` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x5b566f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x5b566f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x5b5672` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x5b5672` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 734 | `0x5b5672` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x5b567a` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x5b5680` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 737 | `0x5b5682` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x5b5682` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 739 | `0x5b5682` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x5b568a` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x5b5690` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000402, 4)` | Load value from memory address |
| 742 | `0x5b5690` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x5b5690` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x5b5693` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000406, 4)` | Load value from memory address |
| 745 | `0x5b5693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 746 | `0x5b5693` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5b5693` | **CAST** | `(unique, 0x10000406, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x5b5696` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x5b569c` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x1000040a, 4), (const, 0x1d, 4)` | Integer addition |
| 750 | `0x5b569c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x5b569c` | **CAST** | `(unique, 0x1000040a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 752 | `0x5b569c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x5b569f` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x10000412, 4), (const, 0x19, 4)` | Integer addition |
| 754 | `0x5b569f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x5b569f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 756 | `0x5b569f` | **CAST** | `(unique, 0x10000412, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 757 | `0x5b569f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x5b56a2` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x5b56a8` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000041a, 4), (const, 0x1e, 4)` | Integer addition |
| 760 | `0x5b56a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x5b56a8` | **CAST** | `(unique, 0x1000041a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 762 | `0x5b56a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x5b56ab` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x10000422, 4), (const, 0x1a, 4)` | Integer addition |
| 764 | `0x5b56ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x5b56ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 766 | `0x5b56ab` | **CAST** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 767 | `0x5b56ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x5b56ae` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x5b56b4` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x1000042a, 4), (const, 0x1f, 4)` | Integer addition |
| 770 | `0x5b56b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x5b56b4` | **CAST** | `(unique, 0x1000042a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 772 | `0x5b56b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x5b56b7` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000432, 4), (const, 0x1b, 4)` | Integer addition |
| 774 | `0x5b56b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 775 | `0x5b56b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 776 | `0x5b56b7` | **CAST** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 777 | `0x5b56b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x5b56ba` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x5b56c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043a, 4)` | Load value from memory address |
| 780 | `0x5b56c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x5b56c0` | **CAST** | `(unique, 0x1000043a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x5b56c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043e, 4)` | Load value from memory address |
| 783 | `0x5b56c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 784 | `0x5b56c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 785 | `0x5b56c3` | **CAST** | `(unique, 0x1000043e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x5b56c6` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x5b56cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x5b56cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 789 | `0x5b56cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x5b56cf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 791 | `0x5b56cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x5b56d7` | **CBRANCH** | `` | `(ram, 0x5b575e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x5b56dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 794 | `0x5b56dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)